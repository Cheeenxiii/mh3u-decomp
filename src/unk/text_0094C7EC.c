#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 nNetwork_QueueBase_DTI;
s32 resetState_0094cf84(u8 *);

void func_0094c7ec(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nNetwork_QueueBase_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

void func_0094c814(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r4;

    var_r4 = 0;
    do {
        temp_r0 = (*(u8 **)((u8 *)((arg0 + (var_r4 * 4))) + 4));
        if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 8)) == 0)) {
            (*(s32 (**)(u8 *, s32))((u8 *)((*(u8 **)((u8 *)(temp_r0) + 0))) + 0x1C))(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
    temp_r4 = arg0 + (arg1 * 0x478);
    resetState_0094cf84(temp_r4 + 0x40);
    (*(s32 *)((u8 *)(temp_r4) + 0x49C)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x2C));
}

void updateAll_0094c87c(s32 arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (*(void **)((u8 *)((arg0 + (var_r4 * 4))) + 4));
        if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 8)) == 0)) {
            (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x20))(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
}
