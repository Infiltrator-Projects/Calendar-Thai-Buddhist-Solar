# Historical Thai Buddhist Solar Calendar source history

The C++20 implementation replaces the engine at [7711da1a3e0e](https://github.com/Infiltrator-Projects/Calendar-Thai-Buddhist-Solar/tree/7711da1a3e0e3023944ea5c46d70227aab3ddb61). That revision supplies the compatibility target, calendar conventions, published data, label vocabulary and regression vectors. Historical audits and the packaged guide describe that lineage.

Common 1.19.98 provides ABI declarations and the external fixture checker. See [the manifest](SOURCE-MANIFEST.json) for the exact revision and compiled inputs. Packaging and ABI test infrastructure follow the World Calendar C++20 project.

Run `bash tools/refresh.sh` after changing tracked build inputs, then run `make check` and `make sanitise`. Generated objects and build directories are disposable.
