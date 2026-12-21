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

#pragma once

#define FC_TARGET_MCU     STM32H743

#define BOARD_NAME        GIGRACE
#define MANUFACTURER_ID   GIGF
#define USBD_MANUFACTURER_STRING "GIGFPV"
#define USBD_PRODUCT_STRING      "GIGFLIGHT STM32 - GIGRACE"

#define MSP_SET_MOTOR_MAX_THROTTLE 1060

#define FC_CONFIG_STORAGE_REDUNDANT 1

#define USE_GYRO
#define USE_ACC
#define USE_ACC_SPI_ICM42688P
#define USE_GYRO_SPI_ICM42688P
#define USE_FLASH
#define USE_FLASH_M25P16


#define BEEPER_PIN PE6

#define MOTOR1_PIN PB9
#define MOTOR2_PIN PB8
#define MOTOR3_PIN PD13
#define MOTOR4_PIN PD12

#define LED_STRIP_PIN PE5

#define UART2_TX_PIN PA2
#define UART2_RX_PIN PA3

#define UART3_TX_PIN PB10
#define UART3_RX_PIN PB11

#define UART4_TX_PIN PD1
#define UART4_RX_PIN PD0

#define UART5_TX_PIN PB5
#define UART5_RX_PIN PB6

// gyro spi
#define SPI3_SCK_PIN PB3
#define SPI3_SDI_PIN PC11
#define SPI3_SDO_PIN PC12

// gyro2 spi
#define SPI2_SCK_PIN PB13
#define SPI2_SDI_PIN PB14
#define SPI2_SDO_PIN PB15

// flash spi
#define SPI4_SCK_PIN PE12
#define SPI4_SDI_PIN PE13
#define SPI4_SDO_PIN PE14

#define ADC_VBAT_PIN PC0

#define FLASH_CS_PIN PE11
#define GYRO_1_EXTI_PIN PA9
#define GYRO_2_EXTI_PIN PA1
#define GYRO_1_CS_PIN PA15
#define GYRO_2_CS_PIN PB12


#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP(  0, MOTOR1_PIN,  2,  0 ) /* TIM3 CH1 */ \
    TIMER_PIN_MAP(  1, MOTOR2_PIN,  2,  1 ) /* TIM3 CH2 */ \
    TIMER_PIN_MAP(  2, MOTOR3_PIN,  2,  2 ) /* TIM3 CH3 */ \
    TIMER_PIN_MAP(  3, MOTOR4_PIN,  2,  3 ) /* TIM3 CH4 */ \
    TIMER_PIN_MAP(  4, LED_STRIP_PIN,  1, 11 ) /* TIM15 CH1 */ \
    TIMER_PIN_MAP(  5, BEEPER_PIN,  1,  -1 ) /* TIM15 CH2 */

#define TIMUP3_DMA_OPT      5

#define ADC1_DMA_OPT 8
#define ADC2_DMA_OPT 9
#define ADC3_DMA_OPT 10

#define DEFAULT_BLACKBOX_DEVICE         BLACKBOX_DEVICE_FLASH
#define DEFAULT_CURRENT_METER_SOURCE    CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SOURCE    VOLTAGE_METER_ADC
#define DEFAULT_CURRENT_METER_SCALE     100
#define BEEPER_INVERTED
#define FLASH_SPI_INSTANCE              SPI4
#define GYRO_1_SPI_INSTANCE             SPI3
#define GYRO_2_SPI_INSTANCE             SPI2
#define GYRO_1_ALIGN CW90_DEG
#define GYRO_2_ALIGN CW270_DEG_FLIP
