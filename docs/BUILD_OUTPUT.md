# Build output

`make app` builds `dist/PPSA99012/` and `dist/PPSA99012.zip`.
On Windows, `./build.ps1` invokes the same folder build through WSL.
The template's `tools/package-app.py` writes the folder archive, checks its
CRC and verifies mode 0777 for each entry before promoting the finished ZIP.

GitHub Actions builds `PPSA99012.pkg` from the same staged folder with the
hash-pinned ps5-pkgkit wheel. It verifies the container and publishes both
downloads, `SHA256SUMS` for the ZIP and `PPSA99012.pkg.sha256` for the PKG.
For installation instructions see the [README](../README.md#install-or-update).
