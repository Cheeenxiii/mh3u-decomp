#ifndef MH3U_GAME_SUNIT_UNITGROUP_H
#define MH3U_GAME_SUNIT_UNITGROUP_H

#include "mt/MtObject.h"

/* sUnit::UnitGroup: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sUnit_UnitGroup {
    MtObject base; /* 0x000 */
    u8 unk_004[0x18];
} sUnit_UnitGroup;
typedef char sUnit_UnitGroup_size_check[sizeof(sUnit_UnitGroup) == 0x1C ? 1 : -1];

#endif
