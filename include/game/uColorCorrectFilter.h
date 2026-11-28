#ifndef MH3U_GAME_UCOLORCORRECTFILTER_H
#define MH3U_GAME_UCOLORCORRECTFILTER_H

#include "game/uFilter.h"

/* uColorCorrectFilter: 0x608 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uColorCorrectFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x5D0];
} uColorCorrectFilter;
typedef char uColorCorrectFilter_size_check[sizeof(uColorCorrectFilter) == 0x608 ? 1 : -1];

#endif
