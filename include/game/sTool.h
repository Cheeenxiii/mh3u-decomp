#ifndef MH3U_GAME_STOOL_H
#define MH3U_GAME_STOOL_H

#include "game/sToolBase.h"

/* sTool: 0x14 bytes, parent sToolBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sTool {
    sToolBase base; /* 0x000 */
} sTool;
typedef char sTool_size_check[sizeof(sTool) == 0x14 ? 1 : -1];

#endif
