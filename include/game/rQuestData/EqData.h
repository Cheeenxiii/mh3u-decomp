#ifndef MH3U_GAME_RQUESTDATA_EQDATA_H
#define MH3U_GAME_RQUESTDATA_EQDATA_H

#include "mt/MtObject.h"

/* rQuestData::EqData: 0xB0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rQuestData_EqData {
    MtObject base; /* 0x000 */
    u16 ac_data_type; /* 0x004 */
    u8 unk_006[0x10];
    u16 ac_data_no; /* 0x016 */
    u8 unk_018[0x10];
    u16 ac_data_acce_skll_type; /* 0x028 */
    u8 unk_02A[0x2];
    u16 ac_data_acce_skll_no; /* 0x02C */
    u8 unk_02E[0x2];
    u16 ac_data_itemType; /* 0x030 */
    u8 unk_032[0x2E];
    u16 ac_data_itemNum; /* 0x060 */
    u8 unk_062[0x2E];
    u16 ac_data_gun_itemType; /* 0x090 */
    u8 unk_092[0xE];
    u16 ac_data_gun_itemNum; /* 0x0A0 */
    u8 unk_0A2[0xE];
} rQuestData_EqData;
typedef char rQuestData_EqData_size_check[sizeof(rQuestData_EqData) == 0xB0 ? 1 : -1];

#endif
