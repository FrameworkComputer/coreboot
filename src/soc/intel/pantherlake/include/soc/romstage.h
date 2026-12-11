/* SPDX-License-Identifier: GPL-2.0-only */

#ifndef _SOC_PANTHERLAKE_ROMSTAGE_H_
#define _SOC_PANTHERLAKE_ROMSTAGE_H_

#include <fsp/api.h>
#include <soc/soc_chip.h>

void mainboard_memory_init_params(FSPM_UPD *memupd);
void systemagent_early_init(void);
bool mainboard_can_allow_flex_ratio_override(void);

/* MRC POST codes that FSP-M looks up in the MRC error key/value table. */
#define MRC_NO_MEMORY_DETECTED		0xdf7e
#define MRC_MEM_INIT_DONE_WITH_ERRORS	0xdf55
#define MRC_ERROR_FALLBACK_KEY		0xffff

/*
 * Optional MRC error message table. When early sign-of-life is active and MRC
 * fails, FSP-M looks up the MRC POST code in this table and shows the matching
 * message on screen. Without a match, the MRC_ERROR_FALLBACK_KEY entry (or
 * FSP's built-in "MEMORY INITIALIZATION FAILED, POST CODE: " text) is shown
 * with the POST code appended. With no table (NULL, the default), FSP-M shows
 * no error message at all.
 */
const FSP_MRC_ERROR_KEY_VALUE_TABLE *mainboard_get_mrc_error_table(void);

/* Board type */
enum board_type {
	BOARD_TYPE_MOBILE  = 0,
	BOARD_TYPE_DESKTOP = 1,
	BOARD_TYPE_ULT_ULX = 5,
	BOARD_TYPE_SERVER  = 7
};

#endif /* _SOC_PANTHERLAKE_ROMSTAGE_H_ */
