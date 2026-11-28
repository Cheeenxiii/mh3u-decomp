#include "types.h"

s32 MtNetObject_dtor_0022d3f8(s32 **);
s32 forEachReverse(u8 *, s32 *, s32, s32);
extern s32 MtNetRanking_Score_dtor_00285870;
extern s32 data_00b6d12c;

void MtNetRanking_Score_vf13(s32 **arg0) {
    *arg0 = (s32 *)&data_00b6d12c;
    forEachReverse((u8 *)arg0 + 0x38, &MtNetRanking_Score_dtor_00285870, 0x148, 0x64);
    MtNetObject_dtor_0022d3f8(arg0);
}
