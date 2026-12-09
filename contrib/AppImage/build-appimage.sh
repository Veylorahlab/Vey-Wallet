#!/bin/bash

set -e
unset SOURCE_DATE_EPOCH

# Manually create the AppImage (reproducibly) since linuxdeployqt is not able to create cross-compiled AppImages

APPDIR="$PWD/vey-wallet.AppDir"

mkdir -p "$APPDIR"
mkdir -p "$APPDIR/usr/share/applications/"
mkdir -p "$APPDIR/usr/bin"

cp "src/assets/vey-wallet.desktop" "$APPDIR/usr/share/applications/vey-wallet.desktop"
cp "src/assets/vey-wallet.desktop" "$APPDIR/vey-wallet.desktop"
cp "src/assets/images/appicons/64x64.png" "$APPDIR/vey-wallet.png"
cp "build/bin/vey-wallet" "$APPDIR/usr/bin/vey-wallet"
chmod +x "$APPDIR/usr/bin/vey-wallet"

cp "contrib/AppImage/AppRun" "$APPDIR/"
chmod +x "$APPDIR/AppRun"

find vey-wallet.AppDir/ -exec touch -h -a -m -t 202101010100.00 {} \;

mksquashfs vey-wallet.AppDir vey-wallet.squashfs -comp zstd -info -root-owned -no-xattrs -noappend -fstime 0
# mksquashfs writes a timestamp to the header
printf '\x00\x00\x00\x00' | dd conv=notrunc of=vey-wallet.squashfs bs=1 seek=$((0x8))

rm -f vey-wallet.AppImage

cat /vey-wallet/contrib/depends/${HOST}/runtime >> vey-wallet.AppImage
cat vey-wallet.squashfs >> vey-wallet.AppImage
chmod a+x vey-wallet.AppImage
