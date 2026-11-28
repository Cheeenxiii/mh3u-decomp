#ifndef MH3U_GAME_UIDCOMMONMODULEROOT_H
#define MH3U_GAME_UIDCOMMONMODULEROOT_H

#include "game/uIDCommon.h"

/* uIDCommonModuleRoot: 0x208 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonModuleRoot {
    uIDCommon base; /* 0x000 */
} uIDCommonModuleRoot;
typedef char uIDCommonModuleRoot_size_check[sizeof(uIDCommonModuleRoot) == 0x208 ? 1 : -1];

#endif
