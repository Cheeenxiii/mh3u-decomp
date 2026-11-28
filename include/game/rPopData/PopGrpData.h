#ifndef MH3U_GAME_RPOPDATA_POPGRPDATA_H
#define MH3U_GAME_RPOPDATA_POPGRPDATA_H

#include "mt/MtObject.h"

/* rPopData::PopGrpData: 0x268 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rPopData_PopGrpData {
    MtObject base; /* 0x000 */
    u16 flag; /* 0x004 */
    u16 area; /* 0x006 */
    u8 unk_008[0x260];
} rPopData_PopGrpData;
typedef char rPopData_PopGrpData_size_check[sizeof(rPopData_PopGrpData) == 0x268 ? 1 : -1];

#endif
