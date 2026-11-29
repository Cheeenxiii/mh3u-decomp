#include "types.h"

void func_0022d080(u8 *arg0);
void func_0046c750(s32 arg0);
s32 func_0046ca2c(s32 arg0);
s64 release_0022d104(u8 *arg0);
void MtNetRanking_updateConnect(u8 *arg0) {
    struct { s32 a, b, c; } sp0;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x28));
    if (temp_r0 != NULL) {
        if (((*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x18))(temp_r0) != 0) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) == 0)) {
            temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x28));
            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_2) + 0x1C))(temp_r0_2, (void *)&sp0);
            (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x24))(arg0, (void *)&sp0);
        }
    } else if ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) == 0) {
        (*(s32 (**)(u8 *, s32, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x80090008, 0, 0x80000000);
    }
    if (((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x78)) == 0)) {
        (*(s32 *)((u8 *)(arg0) + 0x78)) = 1;
        goto block_10;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x78)) == 1) {
block_10:
        (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x1C))(arg0, (void *)&sp0);
        func_0022d080(arg0);
        temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x74));
        if (temp_r0_3 != NULL) {
            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_3) + 0x10))(temp_r0_3, (void *)&sp0);
        }
        release_0022d104(arg0);
        (*(s32 *)((u8 *)(arg0) + 0x78)) = 2;
    }
    func_0046c750((s32) (arg0 + 0x2C));
    if (((*(s32 *)((u8 *)(arg0) + 0x78)) == 2) && (func_0046ca2c((s32) (arg0 + 0x2C)) == 0)) {
        func_0022d080(arg0);
        temp_r0_4 = (*(void ***)((u8 *)(arg0) + 0x74));
        if (temp_r0_4 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_4) + 0xC))(temp_r0_4);
        }
        release_0022d104(arg0);
        (*(s32 *)((u8 *)(arg0) + 0x78)) = 3;
    }
}
