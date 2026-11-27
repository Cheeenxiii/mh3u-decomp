#include "types.h"

s32 func_002647ec(u8 *, s32, s32);
extern u8 *data_00c42554;

void func_00262594(u8 *arg0) {
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x18;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 4)) = 1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x60)) = (s32) (*(u8 *)((u8 *)(data_00c42554) + 0xEE));
    func_002647ec(arg0, 8, 0);
}
