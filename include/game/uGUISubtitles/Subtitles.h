#ifndef MH3U_GAME_UGUISUBTITLES_SUBTITLES_H
#define MH3U_GAME_UGUISUBTITLES_SUBTITLES_H

#include "mt/MtObject.h"

/* uGUISubtitles::Subtitles: 0x54 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGUISubtitles_Subtitles {
    MtObject base; /* 0x000 */
    u32 Language; /* 0x004 */
    u8 unk_008[0x4C];
} uGUISubtitles_Subtitles;
typedef char uGUISubtitles_Subtitles_size_check[sizeof(uGUISubtitles_Subtitles) == 0x54 ? 1 : -1];

#endif
