# Release process

- Before a minor release:
  - Update `src/assets/restore_heights_veylorah_{mainnet,stagenet}.txt`
    - To obtain values, run `contrib/generate-restore-heights/heights.py`
  - Update default node lists in `src/assets/nodes.json`
  - Bump `openssl`, `qt`, `tor_*` packages in `contrib/depends/packages`
  - Update or patch any statically linked dependencies that have known vulnerabilities
    - Run `vey-wallet-utils/depends/vulns.py` to check
  - Rebase on top of latest Veylorah version
- Update `src/assets/ack.txt`
- Update documentation (`vey-wallet-wallet/vey-wallet-docs`) and `external/vey-wallet-docs` submodule
- Update the version number in `CMakeLists.txt`
  - A hardfork-ready release must bump major version
- Make sure dependencies are available on the mirror
- Create an annotated tag (`git tag x.x.x -a`)
  - Tag must match version in `CMakeLists.txt`
  - Only commits that update the version number in `CMakeLists.txt` may be tagged
- Push the master branch and tags
  - `git push --tags origin master`
- Run `guix` builds in a clean repo:
  - ```bash
    git clone https://github.com/Veylorahlab/Vey-Wallet-.git
    cd vey-wallet
    git checkout <TAG>
    git submodule update --init --recursive
    ./contrib/guix/guix-build
    ```
  - Alternatively, run `vey-wallet-utils/guix/run-build.sh`
- Attest the builds (`contrib/guix/guix-attest`) and PR to `vey-wallet/vey-wallet-sigs`.
  - Wait until at least one other person has independently verified reproducibility
  - If builds are not reproducible: fix any reproducibility defects and bump patch version. Do not sign or release non-reproducible builds.
- Sign release artifacts and hashlists.
  - Transfer files in `guix-build-x.x.x/output` to release signing machine
  - Run `vey-wallet-utils/release/make-release.sh`
- Update the site (`vey-wallet-wallet/vey-wallet-site`)
  - Run the `vey-wallet-utils/site/bump-version.py` script to create a template commit.
  - Edit the changelog in `content/changelog`
    - If a release includes security fixes add "(includes security fixes)" to the title.
  - Update the version number, file sizes and paths in `data/release.json`
  - Upload releases, signatures and signed hashlists.
    - Follow the directory structure defined in `MainWindow::onShowUpdateCheck`.
  - Make `depends` source files [available](https://www.veylorah.co.uk/files/sources/):
    - `make -C contrib/depends download`
- Announce release on irc/Matrix
- Update websocket servers to notify clients of new release
  - Wait up to 7 days to allow for bug reports before major rollout
