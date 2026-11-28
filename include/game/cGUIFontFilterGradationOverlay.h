#ifndef MH3U_GAME_CGUIFONTFILTERGRADATIONOVERLAY_H
#define MH3U_GAME_CGUIFONTFILTERGRADATIONOVERLAY_H

#include "game/cGUIFontFilter.h"

/* cGUIFontFilterGradationOverlay: 0x10 bytes, parent cGUIFontFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIFontFilterGradationOverlay {
    cGUIFontFilter base; /* 0x000 */
    u8 unk_00C[0x4];
} cGUIFontFilterGradationOverlay;
typedef char cGUIFontFilterGradationOverlay_size_check[sizeof(cGUIFontFilterGradationOverlay) == 0x10 ? 1 : -1];

#endif
