#ifndef MH3U_GAME_USCHEDULEREDIT_H
#define MH3U_GAME_USCHEDULEREDIT_H

#include "game/uScheduler.h"

/* uSchedulerEdit: 0x58 bytes, parent uScheduler. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSchedulerEdit {
    uScheduler base; /* 0x000 */
} uSchedulerEdit;
typedef char uSchedulerEdit_size_check[sizeof(uSchedulerEdit) == 0x58 ? 1 : -1];

#endif
