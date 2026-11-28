#ifndef MH3U_GAME_UCNSGROUP_CGROUP_H
#define MH3U_GAME_UCNSGROUP_CGROUP_H

#include "mt/MtObject.h"

/* uCnsGroup::cGroup: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsGroup_cGroup {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
    u32 NodeNum; /* 0x00C */
    u8 unk_010[0xC];
} uCnsGroup_cGroup;
typedef char uCnsGroup_cGroup_size_check[sizeof(uCnsGroup_cGroup) == 0x1C ? 1 : -1];

#endif
