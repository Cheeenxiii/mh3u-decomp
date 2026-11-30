#ifndef MH3U_GAME_UIDSTARTMENU_H
#define MH3U_GAME_UIDSTARTMENU_H

#include "ptr.h"
#include "game/uIDCommon.h"

/* uIDStartMenu: 0x17170 bytes, parent uIDCommon. Fields from the constructor (uIDStartMenu_ctor),
   the state handlers of uIDStartMenu_vf59 and the Options screens; the others are not known yet.
   Units are made by the sID_IDStartMenu factory (sID_IDStartMenu_vf10, one case per class) and kept in
   mpUnit; known slots:
     5 uIDStartMenuCommonFrame (help box)   6 Back                12 title
    15 uIDOptMenuSoundSet  16 uIDOptMenuPlayingSet  17 uIDOptMenuGameSet  18 uIDOptMenuLanguageSet
    19 uIDOptPlayNormal  20 uIDOptPlayModest  21 uIDOptSoundBGM  22 uIDOptSoundSE
    23 uIDOptGameLoad (3D Display row)  24 uIDOptGameExPad (Circle Pad Pro row)
    25 uIDOptGameExPad (Calibrate row)  26 uIDOptLanguageSelect
   Slots 15..26 are fetched by uIDStartMenu_createOptionUnits (factory cases 16..24, 26, 26, 27) and
   killed by uIDStartMenu_killOptionUnits. Nothing reads or writes 0x17130..0x1716F. */
typedef struct uIDStartMenu {
    uIDCommon base; /* 0x000 */
    s32 mSubStep; /* 0x208 step inside the current state */
    u8 unk_20C[0xC];
    s32 mState; /* 0x218 one handler per state in uIDStartMenu_vf59 (8 Options categories, 20 Game Settings) */
    s32 mNextState; /* 0x21C */
    s32 mColumn; /* 0x220 0..1, uIDStartMenu_stepColumn */
    u8 unk_224[0x20];
    s32 mCategory; /* 0x244 highlighted category, uIDStartMenu_selectCategory */
    s32 mCategoryCursor; /* 0x248 0..3 categories, 4 Back */
    u8 unk_24C[0x1C];
    s32 mHighlightRow; /* 0x268 Game Settings row shown highlighted (3 none) */
    s32 mCursorRow; /* 0x26C Game Settings cursor row */
    s32 m3DValue; /* 0x270 3D Display value being edited */
    u8 unk_274[0x24];
    s32 mTouchCategory; /* 0x298 category the touch was pressed on */
    u8 unk_29C[0x8];
    u8 mWork[0x16E00]; /* 0x2A4 cleared by the constructor */
    u8 f_170A4; /* 0x170A4 */
    u8 unk_170A5[0x3];
    P(void) mpUnit[34]; /* 0x170A8 see above */
    u8 unk_17130[0x40];
} uIDStartMenu;
typedef char uIDStartMenu_size_check[sizeof(uIDStartMenu) == 0x17170 ? 1 : -1];
ASSERT_OFFSET(uIDStartMenu, mState, 0x218);
ASSERT_OFFSET(uIDStartMenu, mTouchCategory, 0x298);
ASSERT_OFFSET(uIDStartMenu, mpUnit, 0x170A8);

#endif
