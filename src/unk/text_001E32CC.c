#include "types.h"

s32 func_002647ec(u8 *, s32, s32);
extern u8 *data_00c42554;

void setState_001e32cc(u8 *arg0, u8 *arg1, s8 arg2) {
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xC0))) + 0)) = 1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x60)) = (s32) (*(u8 *)((u8 *)(data_00c42554) + 0xEE));
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x31;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xC0))) + 8)) = (s8) (*(u16 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 0x190));
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xC0))) + 9)) = arg2;
    func_002647ec(arg0, 8, 0);
}
