# GIGFLIGHT Configs

This repository contains the target configuration files used by GIGFLIGHT firmware builds.

It began as a GPLv3 fork of the upstream Betaflight config repository and is now narrowed to GIGFPV-maintained hardware. The upstream project name is used only for origin attribution; its name and logo are not used as branding for this repository.

## Targets

| Target | Board | MCU | Manufacturer ID |
| - | - | - | - |
| `GIGRACE` | GIGFPV GIGRACE | `STM32H743VIH6` | `GIGF` |

## Building Firmware

From the main GIGFLIGHT firmware repository:

```sh
git submodule update --init --recursive
make CONFIG=GIGRACE -j4
```

## Layout

- `configs/GIGRACE/config.h` contains the only supported target config in this fork.
- `Manufacturers.md` documents the GIGFPV manufacturer ID used by this fork.

## License And Attribution

This repository remains GPLv3-or-later. Original copyright and license notices are preserved where they apply, and GIGFLIGHT-specific changes are tracked in this fork.
