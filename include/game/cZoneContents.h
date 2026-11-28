#ifndef MH3U_GAME_CZONECONTENTS_H
#define MH3U_GAME_CZONECONTENTS_H

#include "mt/MtObject.h"

/* cZoneContents: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cZoneContents {
    MtObject base; /* 0x000 */
    char * mName; /* 0x004 */
    char * mCategoryName; /* 0x008 */
    u8 Use; /* 0x00C */
    u8 unk_00D[0x3];
} cZoneContents;
typedef char cZoneContents_size_check[sizeof(cZoneContents) == 0x10 ? 1 : -1];

#endif
