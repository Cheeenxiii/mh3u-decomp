#ifndef MH3U_GAME_SAREA_AREAINFO_H
#define MH3U_GAME_SAREA_AREAINFO_H

#include "mt/MtObject.h"

/* sArea::AreaInfo: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sArea_AreaInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x18];
} sArea_AreaInfo;
typedef char sArea_AreaInfo_size_check[sizeof(sArea_AreaInfo) == 0x1C ? 1 : -1];

#endif
