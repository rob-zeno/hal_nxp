/*
 * SPDX-License-Identifier: Apache-2.0
 *
 * Devicetree overrides for entries of the generated S32K3 clock tables.
 *
 * A board describes an override with a child of the "clock" node:
 *
 *     &clock {
 *         flexcana {
 *             clock-source = "fxosc";
 *             clock-divider = <2>;
 *         };
 *     };
 *
 * Each property is optional. Without it, the value the table already had is
 * used, which is passed to these macros as "def". See nxp,s32-clock.yaml.
 */

#ifndef CLOCK_IP_ZEPHYR_DT_H
#define CLOCK_IP_ZEPHYR_DT_H

#include <zephyr/devicetree.h>
#include <zephyr/sys/util_macro.h>

#define CLOCK_IP_DT_NODE(name) DT_CHILD(DT_NODELABEL(clock), name)

/* def is the source name without the _CLK suffix: FIRC, FXOSC or AIPS_PLAT */
#define CLOCK_IP_DT_SOURCE(name, def)                                              \
	UTIL_CAT(DT_STRING_UPPER_TOKEN_OR(CLOCK_IP_DT_NODE(name), clock_source, def), _CLK)

#define CLOCK_IP_DT_DIVIDER(name, def)                                             \
	DT_PROP_OR(CLOCK_IP_DT_NODE(name), clock_divider, def)

#endif /* CLOCK_IP_ZEPHYR_DT_H */
