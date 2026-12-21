# RP2354A: 2 MB flash stacked in the package (QSPI CS0)

# Override MCU_FLASH_SIZE
TARGET_FLASH_SIZE = 2048

# For pico-sdk, define flash-related attributes
# 2097152 = 2 * 1024 * 1024
PICO_FLASH_DEFINES = \
                   -DPICO_FLASH_SPI_CLKDIV=2 \
                   -DPICO_FLASH_SIZE_BYTES=2097152 \
                   -DPICO_BOOT_STAGE2_CHOOSE_W25Q080=1
