# GIGFLIGHT Configs

This repository contains the target configuration files used by GIGFLIGHT firmware builds.

It began as a GPLv3 fork of the upstream Betaflight config repository and is now narrowed to GIGFPV-maintained hardware. The upstream project name is used only for origin attribution; its name and logo are not used as branding for this repository.

## Targets

| Target | Board | MCU | Manufacturer ID |
| - | - | - | - |
| `GIGRACE` | GIGFPV GIGRACE | `STM32H743VIH6` | `GIGF` |
| `GIGFPV_AIO` | GIGFPV AIO V1.6 | `RP2354A` (`RP2350A` target) | `GIGF` |

## Building Firmware

From the main GIGFLIGHT firmware repository:

```sh
git submodule update --init --recursive
make CONFIG=GIGRACE -j4
make CONFIG=GIGFPV_AIO -j4   # needs `make arm_sdk_install picotool_install` and the pico-sdk submodule
```

## Layout

Configs are grouped by manufacturer, as in the upstream config repository: `configs/<MANUFACTURER_ID>/<BOARD_NAME>/`. The build finds a board by name alone, so board names must be unique.

- `configs/GIGF/GIGRACE/` contains the GIGRACE target.
- `configs/GIGF/GIGFPV_AIO/` contains the AIO target, plus its 2 MB flash layout (`config.mk`, `pico_flash_mem.ld`).
- `Manufacturers.md` documents the GIGFPV manufacturer ID used by this fork.

## License And Attribution

This repository remains GPLv3-or-later. Original copyright and license notices are preserved where they apply, and GIGFLIGHT-specific changes are tracked in this fork.
