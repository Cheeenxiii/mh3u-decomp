#include "types.h"

void func_0022d080(u8 *arg0);
void func_0046c4f8();
void func_0046c750(s32 arg0);
s64 release_0022d104(u8 *arg0);
void func_0028762c(u8 *arg0) {
    struct { s32 a, b, c; } sp4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x28));
    if (temp_r0 != NULL) {
        if (((*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x18))(temp_r0) != 0) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) == 0)) {
            temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x28));
            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_2) + 0x1C))(temp_r0_2, (void *)&sp4);
            (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x24))(arg0, (void *)&sp4);
        }
    } else if ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) == 0) {
        (*(s32 (**)(u8 *, s32, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x80050008, 0, 0x80000000);
    }
    if (((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x7C)) == 0)) {
        (*(s32 *)((u8 *)(arg0) + 0x7C)) = 1;
        goto block_10;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x7C)) == 1) {
block_10:
        (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x1C))(arg0, (void *)&sp4);
        func_0022d080(arg0);
        temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x78));
        if (temp_r0_3 != NULL) {
            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_3) + 0x10))(temp_r0_3, (void *)&sp4);
        }
        release_0022d104(arg0);
        if ((*(u8 *)((u8 *)(arg0) + 0x80)) != 0) {
            func_0046c4f8((s32) (arg0 + 0x2C), 0, 0x304, 0, /* extra? */ 0);
        }
        (*(s32 *)((u8 *)(arg0) + 0x7C)) = 2;
    }
    func_0046c750((s32) (arg0 + 0x2C));
}
