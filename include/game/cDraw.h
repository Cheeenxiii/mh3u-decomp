#ifndef MH3U_GAME_CDRAW_H
#define MH3U_GAME_CDRAW_H

#include "mt/MtObject.h"

/* cDraw: 0x6B80 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cDraw {
    MtObject base; /* 0x000 */
    u8 unk_004[0x6B7C];
} cDraw;
typedef char cDraw_size_check[sizeof(cDraw) == 0x6B80 ? 1 : -1];

#endif
