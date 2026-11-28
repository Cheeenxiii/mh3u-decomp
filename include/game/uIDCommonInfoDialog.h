#ifndef MH3U_GAME_UIDCOMMONINFODIALOG_H
#define MH3U_GAME_UIDCOMMONINFODIALOG_H

#include "game/uIDCommon.h"

/* uIDCommonInfoDialog: 0x240 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonInfoDialog {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x38];
} uIDCommonInfoDialog;
typedef char uIDCommonInfoDialog_size_check[sizeof(uIDCommonInfoDialog) == 0x240 ? 1 : -1];

#endif
