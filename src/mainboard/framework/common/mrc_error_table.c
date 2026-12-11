/* SPDX-License-Identifier: GPL-2.0-or-later */

#include <soc/romstage.h>
#include <stddef.h>

#define MEMORY_GUIDE "Guide at fr.mw/FRANNBSK01"
#define MRC_ERROR_ENTRIES 3

/*
 * Shown by the FSP-M early sign-of-life display when memory init fails. Same
 * text as the vendor firmware. FSP appends "0x<POST code>" to the fallback.
 */
static const FSP_MRC_ERROR_KEY_VALUE_TABLE mrc_error_table = {
	.Count = MRC_ERROR_ENTRIES,
	/* Entry[] is a flexible array on PTL but has a fixed size on NVL. */
	.Size = offsetof(FSP_MRC_ERROR_KEY_VALUE_TABLE, Entry) +
		MRC_ERROR_ENTRIES * sizeof(FSP_MRC_ERROR_KEY_VALUE_ENTRY),
	.Entry = {
		{ MRC_NO_MEMORY_DETECTED, "No memory detected. " MEMORY_GUIDE },
		{ MRC_MEM_INIT_DONE_WITH_ERRORS, "Basic memory test failed. " MEMORY_GUIDE },
		{ MRC_ERROR_FALLBACK_KEY, "Memory not properly installed. " MEMORY_GUIDE ". Error " },
	},
};

const FSP_MRC_ERROR_KEY_VALUE_TABLE *mainboard_get_mrc_error_table(void)
{
	return &mrc_error_table;
}
