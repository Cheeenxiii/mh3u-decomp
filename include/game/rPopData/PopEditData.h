#ifndef MH3U_GAME_RPOPDATA_POPEDITDATA_H
#define MH3U_GAME_RPOPDATA_POPEDITDATA_H

#include "mt/MtObject.h"

/* rPopData::PopEditData: 0x48 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rPopData_PopEditData {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u16 flag; /* 0x008 */
    u16 area; /* 0x00A */
    u8 unk_00C[0x4];
    MtVector3 pos; /* 0x010 */
    u8 unk_020[0xC];
    u16 param_pick_type; /* 0x02C */
    u8 unk_02E[0x6];
    u16 param_pick_cnt; /* 0x034 */
    u16 param_abs_cnt; /* 0x036 */
    f32 param_r; /* 0x038 */
    f32 param_height; /* 0x03C */
    u8 param_model_id; /* 0x040 */
    u8 param_flag; /* 0x041 */
    u8 unk_042[0x2];
    u16 param_ainpc_pick_cnt; /* 0x044 */
    u16 param_ainpc_abs_cnt; /* 0x046 */
} rPopData_PopEditData;
typedef char rPopData_PopEditData_size_check[sizeof(rPopData_PopEditData) == 0x48 ? 1 : -1];

#endif
