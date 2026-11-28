#ifndef MH3U_GAME_UIDPANELSCROLLQUESTBOARD_H
#define MH3U_GAME_UIDPANELSCROLLQUESTBOARD_H

#include "game/uIDPanelScrollGuild.h"

/* uIDPanelScrollQuestBoard: 0xFC0 bytes, parent uIDPanelScrollGuild. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelScrollQuestBoard {
    uIDPanelScrollGuild base; /* 0x000 */
    u8 unk_530[0xA90];
} uIDPanelScrollQuestBoard;
typedef char uIDPanelScrollQuestBoard_size_check[sizeof(uIDPanelScrollQuestBoard) == 0xFC0 ? 1 : -1];

#endif
