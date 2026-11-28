#include "types.h"

void MtNetRanking_Score_vf13(s32 **);
s32 func_00285078(s32, s32, s32 *);
s32 func_00285910(s32 *);
s32 getElement_00a0df28(s32, s32);

s32 func_0028512c(s32 arg0, s32 arg1) {
    s32 sp0[0x2040];

    getElement_00a0df28(arg1, 0);
    getElement_00a0df28(arg1, 1);
    getElement_00a0df28(arg1, 2);
    func_00285910(sp0);
    sp0[0xb] = 0;
    func_00285078(arg0, arg1, sp0);
    MtNetRanking_Score_vf13((s32 **)sp0);
    return 1;
}
