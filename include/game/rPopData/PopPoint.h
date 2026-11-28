#ifndef MH3U_GAME_RPOPDATA_POPPOINT_H
#define MH3U_GAME_RPOPDATA_POPPOINT_H

#include "mt/MtObject.h"

/* rPopData::PopPoint: 0x38 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rPopData_PopPoint {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u16 flag; /* 0x008 */
    u16 area; /* 0x00A */
    u8 unk_00C[0x4];
    MtVector3 pos; /* 0x010 */
    u8 unk_020[0xC];
    f32 field_02C; /* 0x02C */
    f32 field_030; /* 0x030 */
    u8 unk_034[0x4];
} rPopData_PopPoint;
typedef char rPopData_PopPoint_size_check[sizeof(rPopData_PopPoint) == 0x38 ? 1 : -1];

#endif
