/*
 * This file is part of GIGFLIGHT and is derived from GPLv3-or-later
 * firmware/config code from the Betaflight project.
 *
 * GIGFLIGHT is free software. You can redistribute this software
 * and/or modify this software under the terms of the GNU General
 * Public License as published by the Free Software Foundation,
 * either version 3 of the License, or (at your option) any later
 * version.
 *
 * GIGFLIGHT is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 *
 * See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public
 * License along with this software.
 *
 * If not, see <http://www.gnu.org/licenses/>.
 */

// GIGFPV AIO (GIGRACE "top" board, V1.6)
//  - RP2354A (RP2350A + 2 MB in-package flash), 12 MHz oscillator into XIN
//  - MPU-6000 on SPI0 (bottom side)
//  - SX1281 SPI ExpressLRS receiver on SPI1, no PA/LNA
//  - W25Q32JV blackbox flash on the QSPI bus, CS on GPIO0 (QMI direct mode)
//  - 4x AT32F421 + DRV8300 ESCs (AM32), DShot over PIO
//  - 4x WS2812 LED connectors + 1 on-board WS2812 status LED
//
// Board orientation assumed for GYRO_1_ALIGN: "forward" is the top edge of the
// PCB layout (U22/U24 LED connectors), CN1 / antenna at the rear.

#pragma once

#define FC_TARGET_MCU     RP2350A
#define BOARD_NAME        GIGFPV_AIO
#define MANUFACTURER_ID   GIGF
#define USBD_MANUFACTURER_STRING "GIGFPV"
#define USBD_PRODUCT_STRING      "GIGFLIGHT - GIGFPV_AIO"

// Gyro / acc: MPU-6000 on SPI0 ----------------------------------------
#define USE_GYRO
#define USE_ACC
#define USE_GYRO_SPI_MPU6000
#define USE_ACC_SPI_MPU6000

#define SPI0_SCK_PIN         PA6
#define SPI0_SDI_PIN         PA4   // MISO
#define SPI0_SDO_PIN         PA7   // MOSI

#define GYRO_1_SPI_INSTANCE  SPI0
#define GYRO_1_CS_PIN        PA5
#define GYRO_1_EXTI_PIN      PA10
// MPU-6000 on B.Cu, footprint rotated 180 deg (pin 1 top-right seen from the top)
#define GYRO_1_ALIGN         CW90_DEG_FLIP
// GPIO9 is routed to MPU-6000 CLKIN. The gyro runs from its internal clock, so the
// unused input is driven low (PINIO outputs start low) rather than left on a weak
// pull-down: the trace runs under the gyro.
#define PINIO1_PIN           PA9

#define GYRO_2_CS_PIN        NONE

// ExpressLRS SPI receiver: SX1281 on SPI1 -----------------------------
#define USE_RX_SPI
#define USE_RX_EXPRESSLRS
#define USE_RX_EXPRESSLRS_TELEMETRY
#define USE_RX_SX1280
// Over-the-air protocol of ExpressLRS 4.x (TX modules must run 4.x)
#define USE_ELRSV4

#define RX_SPI_DEFAULT_PROTOCOL         RX_SPI_EXPRESSLRS
#define DEFAULT_RX_FEATURE              FEATURE_RX_SPI
#define RX_CHANNELS_AETR

#define SPI1_SCK_PIN         PA26
#define SPI1_SDI_PIN         PA24  // MISO
#define SPI1_SDO_PIN         PA27  // MOSI

#define RX_SPI_INSTANCE                 SPI1
#define RX_SPI_CS_PIN                   PA25
#define RX_SPI_EXTI_PIN                 PA22  // DIO1
#define RX_EXPRESSLRS_SPI_BUSY_PIN      PA23
#define RX_EXPRESSLRS_SPI_RESET_PIN     PA19

// Blackbox flash: W25Q32JV on QSPI, CS1 on GPIO0 -----------------------
#define USE_QUADSPI
#define USE_QUADSPI_DEVICE_1
#define FLASH_QUADSPI_INSTANCE          1

#define USE_FLASH
#define USE_FLASH_CHIP
#define USE_FLASH_W25Q128FV
#define FLASH_CS_PIN                    PA0
#define DEFAULT_BLACKBOX_DEVICE         BLACKBOX_DEVICE_FLASH

// Motors: ESC1..ESC4 -> M1..M4 ------------------------------------------
#define MOTOR1_PIN           PA28  // ESC1
#define MOTOR2_PIN           PA1   // ESC2
#define MOTOR3_PIN           PA16  // ESC3
#define MOTOR4_PIN           PA12  // ESC4
// Bidirectional DShot gives the RPM filter its motor speeds. motor_poles must match
// the motors (default 14).
#define DEFAULT_DSHOT_TELEMETRY         DSHOT_TELEMETRY_ON
#define DEFAULT_MOTOR_DSHOT_SPEED       MOTOR_PROTOCOL_DSHOT300

// UARTs -----------------------------------------------------------------
// UART0 -- J1 solder pads (TX, RX, 5V, GND); GPIO2/3 use the UART0 AUX function
#define UART0_TX_PIN         PA2
#define UART0_RX_PIN         PA3

// UART1 -- CN1 4-pin JST-SH VTX connector (RX, TX, GND, 5V)
#define UART1_TX_PIN         PA20
#define UART1_RX_PIN         PA21
#define MSP_DISPLAYPORT_UART SERIAL_PORT_UART1

// LED strip: L.LED1 connector (U25) ---------------------------------------
#define LED_STRIP_PIN        PA18

// Beeper: Q1 low-side N-MOSFET on J3 ------------------------------------
#define USE_BEEPER
#define BEEPER_PIN           PA15
#define BEEPER_INVERTED

// ADC: VBAT through 100k/10k divider on GPIO29/ADC3 ----------------------
#define ADC_VBAT_PIN         PA29
#define DEFAULT_VOLTAGE_METER_SOURCE    VOLTAGE_METER_ADC
#define DEFAULT_CURRENT_METER_SOURCE    CURRENT_METER_NONE
#define DEFAULT_VOLTAGE_METER_SCALE     110

// ---------------------------------------------------------------------------
// GIGFPV custom features (each can be removed independently to fall back to
// stock behaviour)
// ---------------------------------------------------------------------------

// Status LED: on-board WS2812 (U15) driven as LED0. Colour follows arming and
// receiver link state, see statusLedWs2812Colour() in io/statusindicator.c.
#define LED0_PIN                PA14
#define USE_STATUS_LED_WS2812

// LED strip mirrored onto the other three LED connectors, so all four behave as
// one strip (same data on each). Configure the strip in the LED Strip tab as usual.
#define LED_STRIP_MIRROR1_PIN   PA8   // L.LED2 (U24)
#define LED_STRIP_MIRROR2_PIN   PA17  // L.LED3 (U23)
#define LED_STRIP_MIRROR3_PIN   PA13  // L.LED4 (U22)

// CLI: elrs_bindphrase <phrase> sets expresslrs_uid the same way ExpressLRS does
#define USE_RX_EXPRESSLRS_BIND_PHRASE

// Dual core: ExpressLRS runs on core 1 (radio init, its interrupts and frame
// processing, SPI1 polled); GIGFLIGHT stays on core 0 and takes finished RC
// frames from a mailbox. Config saves and MSP over telemetry are handed back to
// core 0. Remove these three lines for a single core build.
#define USE_MULTICORE
#define USE_RX_SPI_MULTICORE
#define DMA_IRQ_CORE_NUM        0   // all DMA users (gyro, flash, LEDs, DShot) stay on core 0
