#ifndef MH3U_GAME_RPOPDATA_POPDATA_H
#define MH3U_GAME_RPOPDATA_POPDATA_H

#include "mt/MtObject.h"

/* rPopData::PopData: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rPopData_PopData {
    MtObject base; /* 0x000 */
    u16 num; /* 0x004 */
    u16 data_no; /* 0x006 */
    u16 model_type; /* 0x008 */
    u8 pick_type; /* 0x00A */
    u8 flag; /* 0x00B */
    u16 pick_cnt; /* 0x00C */
    u16 abs_cnt; /* 0x00E */
    u16 ainpc_pick_cnt; /* 0x010 */
    u16 ainpc_abs_cnt; /* 0x012 */
} rPopData_PopData;
typedef char rPopData_PopData_size_check[sizeof(rPopData_PopData) == 0x14 ? 1 : -1];

#endif
