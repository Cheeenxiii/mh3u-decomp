#ifndef MH3U_GAME_UIDLOBBYCATROOT_H
#define MH3U_GAME_UIDLOBBYCATROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyCatRoot: 0x1F8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyCatRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDLobbyCatRoot;
typedef char uIDLobbyCatRoot_size_check[sizeof(uIDLobbyCatRoot) == 0x1F8 ? 1 : -1];

#endif
