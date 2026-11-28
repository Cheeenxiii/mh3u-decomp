/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00105828(s32 *);
s32 func_009390a0(u8 *);
extern s32 data_00b4f3a8;
extern s32 data_00d609a0;

void MtCtrAllocator_vf1(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4f3a8;
    func_009390a0(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x44)) = -1;
    temp_r0 = func_00105828(&data_00d609a0);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
