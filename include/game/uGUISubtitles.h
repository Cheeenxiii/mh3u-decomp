#ifndef MH3U_GAME_UGUISUBTITLES_H
#define MH3U_GAME_UGUISUBTITLES_H

#include "game/uGUI.h"

/* uGUISubtitles: 0x8A0 bytes, parent uGUI. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGUISubtitles {
    uGUI base; /* 0x000 */
    u8 unk_178[0x728];
} uGUISubtitles;
typedef char uGUISubtitles_size_check[sizeof(uGUISubtitles) == 0x8A0 ? 1 : -1];

#endif
