#ifndef MH3U_MT_MTNETRANKING_SCORE_H
#define MH3U_MT_MTNETRANKING_SCORE_H

#include "mt/MtNetObject.h"

/* MtNetRanking::Score: 0x148 bytes, parent MtNetObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtNetRanking_Score {
    MtNetObject base; /* 0x000 */
    u8 unk_024[0x90];
    s32 Rank; /* 0x0B4 */
    u8 unk_0B8[0x8];
    s32 OptionNum; /* 0x0C0 */
    u8 unk_0C4[0x4];
    u8 mOption_0__mKind; /* 0x0C8 */
    u8 unk_0C9[0xF];
    u8 mOption_1__mKind; /* 0x0D8 */
    u8 unk_0D9[0xF];
    u8 mOption_2__mKind; /* 0x0E8 */
    u8 unk_0E9[0xF];
    u8 mOption_3__mKind; /* 0x0F8 */
    u8 unk_0F9[0xF];
    u8 mOption_4__mKind; /* 0x108 */
    u8 unk_109[0xF];
    u8 mOption_5__mKind; /* 0x118 */
    u8 unk_119[0xF];
    u8 mOption_6__mKind; /* 0x128 */
    u8 unk_129[0xF];
    u8 mOption_7__mKind; /* 0x138 */
    u8 unk_139[0xF];
} MtNetRanking_Score;
typedef char MtNetRanking_Score_size_check[sizeof(MtNetRanking_Score) == 0x148 ? 1 : -1];

#endif
