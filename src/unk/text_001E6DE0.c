#include "types.h"

s32 func_001e6a28();
void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
extern u8 *data_00c42554;

void func_001e6de0(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = (*(u8 **)((u8 *)(arg0) + 0x12C));
    if (func_001e6a28(temp_r1 + 0x24, temp_r1) != 0) {
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = 0;
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x60)) = (s32) (*(u8 *)((u8 *)(data_00c42554) + 0xEE));
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x35;
        func_002647ec(arg0, 8, 0);
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
}
