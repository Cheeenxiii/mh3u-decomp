#include "types.h"

void **func_00105828(s32 *);
s32 func_0053d3c4(s32 **);
extern s32 nYuv_YuvBuffer_vftable;
extern s32 nYuv_YuvBuffer_DTI;

void nYuv_YuvBuffer_vf1(s32 **arg0) {
    void **temp_r0;

    *arg0 = &nYuv_YuvBuffer_vftable;
    func_0053d3c4(arg0);
    temp_r0 = func_00105828(&nYuv_YuvBuffer_DTI);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
