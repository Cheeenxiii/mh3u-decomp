#ifndef MH3U_GAME_RQUESTDATA_EMDATA_H
#define MH3U_GAME_RQUESTDATA_EMDATA_H

#include "mt/MtObject.h"

/* rQuestData::Emdata: 0x40 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rQuestData_Emdata {
    MtObject base; /* 0x000 */
    s32 e_type; /* 0x004 */
    s32 e_num; /* 0x008 */
    u8 unk_00C[0x4];
    u8 e_mure; /* 0x010 */
    u8 e_area; /* 0x011 */
    u8 e_settype; /* 0x012 */
    u8 e_subtype; /* 0x013 */
    u8 e_progtype; /* 0x014 */
    u8 e_revtype; /* 0x015 */
    u8 e_waittype; /* 0x016 */
    u8 e_dummy; /* 0x017 */
    MtVector3 e_pos; /* 0x018 */
    u32 e_vec_x; /* 0x028 */
    u32 e_vec_y; /* 0x02C */
    u32 e_vec_z; /* 0x030 */
    u8 unk_034[0x4];
    s8 e_targettype; /* 0x038 */
    u8 unk_039[0x3];
    u32 e_targetflag; /* 0x03C */
} rQuestData_Emdata;
typedef char rQuestData_Emdata_size_check[sizeof(rQuestData_Emdata) == 0x40 ? 1 : -1];

#endif
