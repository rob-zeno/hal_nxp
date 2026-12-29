/*
 * Copyright 2026 NXP
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/*
 * Minimal S32K324 pinctrl header: only the peripheral functions the VCU_GEN2
 * board uses. Values are from S32K344-172MQFP-pinctrl.h (same SIUL2 layout).
 * Plain GPIO pins need no entry. Rename by package and complete it once the
 * full pin table is needed.
 */

#ifndef HAL_NXP_DTS_NXP_S32_S32K324_PINCTRL_H_
#define HAL_NXP_DTS_NXP_S32_S32K324_PINCTRL_H_

#include <zephyr/dt-bindings/pinctrl/nxp-siul2-pinctrl.h>

/* LPUART1 (debug console): TX=PTA18, RX=PTA19 */
#define PTA18_LPUART1_TX_O              NXP_SIUL2_PINMUX(0, 0, 18, 3, 0, 0)
#define PTA18_LPUART1_TX_I              NXP_SIUL2_PINMUX(0, 0, 18, 0, 364, 4)
#define PTA19_LPUART1_RX                NXP_SIUL2_PINMUX(0, 0, 19, 0, 188, 5)

/* CAN1 (charger bus): TX=PTB22, RX=PTA12 */
#define PTA12_CAN1_RX                   NXP_SIUL2_PINMUX(0, 0, 12, 0, 1, 2)
#define PTB22_CAN1_TX                   NXP_SIUL2_PINMUX(0, 0, 54, 1, 0, 0)

/* CAN0 (ZeConnect bus): TX=PTA27, RX=PTA28 */
#define PTA27_CAN0_TX                   NXP_SIUL2_PINMUX(0, 0, 27, 5, 0, 0)
#define PTA28_CAN0_RX                   NXP_SIUL2_PINMUX(0, 0, 28, 0, 0, 4)

/* CAN2 (powertrain bus): TX=PTC15, RX=PTC14 */
#define PTC14_CAN2_RX                   NXP_SIUL2_PINMUX(0, 0, 78, 0, 2, 2)
#define PTC15_CAN2_TX                   NXP_SIUL2_PINMUX(0, 0, 79, 1, 0, 0)

/* LPSPI2 (ZeConnect SPI link, VCU is master): SIN=PTB2, SOUT=PTB3,
 * PCS0=PTB25, SCK=PTB29 */
#define PTB2_LPSPI2_SIN_I               NXP_SIUL2_PINMUX(0, 0, 34, 0, 246, 2)
#define PTB3_LPSPI2_SOUT_O              NXP_SIUL2_PINMUX(0, 0, 35, 3, 0, 0)
#define PTB25_LPSPI2_PCS0_O             NXP_SIUL2_PINMUX(0, 0, 57, 5, 0, 0)
#define PTB29_LPSPI2_SCK_O              NXP_SIUL2_PINMUX(0, 0, 61, 5, 0, 0)

/* ZeConnect SPI RDY handshake: PTD17 on EIRQ[24] */
#define PTD17_EIRQ24                    NXP_SIUL2_PINMUX(0, 0, 113, 0, 40, 3)

/* ADC0_S8 (PTB13) and ADC0_S9 (PTB14): pads shared by ADC instances, select
 * ADC0 with the nxp,adc-interleave property in the board pinctrl */
#define PTB13_ADC0_S8                   NXP_SIUL2_PINMUX(0, 0, 45, 0, 0, 0)
#define PTB14_ADC0_S9                   NXP_SIUL2_PINMUX(0, 0, 46, 0, 0, 0)

#endif /* HAL_NXP_DTS_NXP_S32_S32K324_PINCTRL_H_ */
