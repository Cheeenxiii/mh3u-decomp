#ifndef MH3U_GAME_RSOUNDATTRIBUTESE_CSOUNDATTRIBUTESEDATA_H
#define MH3U_GAME_RSOUNDATTRIBUTESE_CSOUNDATTRIBUTESEDATA_H

#include "mt/MtObject.h"

/* rSoundAttributeSe::cSoundAttributeSeData: 0x4C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rSoundAttributeSe_cSoundAttributeSeData {
    MtObject base; /* 0x000 */
    u32 ReqType; /* 0x004 */
    u32 SeReqID_00; /* 0x008 */
    u32 SeReqID_01; /* 0x00C */
    u32 SeReqID_02; /* 0x010 */
    u32 SeReqID_03; /* 0x014 */
    u32 SeReqID_04; /* 0x018 */
    u32 SeReqID_05; /* 0x01C */
    u32 SeReqID_06; /* 0x020 */
    u32 SeReqID_07; /* 0x024 */
    u32 SeReqID_08; /* 0x028 */
    u32 SeReqID_09; /* 0x02C */
    u32 SeReqID_10; /* 0x030 */
    u32 SeReqID_11; /* 0x034 */
    u32 SeReqID_12; /* 0x038 */
    u32 SeReqID_13; /* 0x03C */
    u32 SeReqID_14; /* 0x040 */
    u32 SeReqID_15; /* 0x044 */
    u8 UseFindIntersect; /* 0x048 */
    u8 unk_049[0x3];
} rSoundAttributeSe_cSoundAttributeSeData;
typedef char rSoundAttributeSe_cSoundAttributeSeData_size_check[sizeof(rSoundAttributeSe_cSoundAttributeSeData) == 0x4C ? 1 : -1];

#endif
