#ifndef MH3U_GAME_AVIEWER_H
#define MH3U_GAME_AVIEWER_H

#include "game/cArea.h"

/* aViewer: 0x1C bytes, parent cArea. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aViewer {
    cArea base; /* 0x000 */
} aViewer;
typedef char aViewer_size_check[sizeof(aViewer) == 0x1C ? 1 : -1];

#endif
