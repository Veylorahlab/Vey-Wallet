# Vey Wallet

A free, open-source desktop wallet for **Veylorah (VEY)**, the privacy coin you can mine.

Vey Wallet runs on Windows, macOS and Linux and is built for VEY's privacy model:
hidden amounts, senders and receivers on every transaction.

> **Status: in development.** This is the branded base of the wallet. It is not yet
> connected to the Veylorah core and is not ready for real funds. Wiring in the
> FCMP++ wallet code follows the Veylorah FCMP++ mainnet upgrade (planned 18 December 2026).

## Defaults

| Setting | Value |
|---|---|
| Coin | Veylorah (VEY), addresses start with `M` |
| Mainnet node | `127.0.0.1:58081` (your own local `veylorahd`) |
| Testnet node | `127.0.0.1:48081` |
| Theme | Veylorah (dark, silver and teal) |
| Online services | Off by default (no third-party price or news servers) |

## Building

Vey Wallet builds against the Veylorah core, included as the `veylorah` submodule:

```
git submodule update --init --recursive
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j$(nproc)
```

Build dependencies are listed in [HACKING.md](HACKING.md).

## Links

- Website: https://www.veylorah.co.uk
- Mining guide: https://www.veylorah.co.uk/mining.html
- Veylorah core: https://github.com/Veylorahlab/veylorah

## Credits and licence

Vey Wallet is a fork of [Feather Wallet](https://github.com/feather-wallet/feather),
used under the BSD 3-Clause licence. All original copyright notices are kept in the
source files and in [LICENSE](LICENSE). Changes for Veylorah are by The Veylorah Project.

To report a security issue, see [SECURITY.md](SECURITY.md).
