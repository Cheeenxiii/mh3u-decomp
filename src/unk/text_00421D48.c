#include "types.h"

u8 * createNode_004245b0(u8 *self, s32 arg1);
u8 * func_00422c28();
void func_00421d48(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r1;

    if (func_00422c28(arg0, arg0 + 4, 0, 0) != NULL) {
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0x14)) = arg1;
    }
    if (!((*(s32 *)((u8 *)(arg0) + 8)) & 0x10)) {
        temp_r0 = createNode_004245b0((u8 *) arg0, (s32) (u8) (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0)));
        if (temp_r0 != NULL) {
            (*(s32 *)((u8 *)(temp_r0) + 0x14)) = (s32) (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0x14));
            temp_r1 = (*(u8 **)((u8 *)(arg0) + 0x50));
            if (temp_r1 != NULL) {
                (*(u8 **)((u8 *)(temp_r0) + 0xC)) = temp_r1;
            }
            (*(u8 **)((u8 *)(arg0) + 0x50)) = temp_r0;
        }
    }
}
