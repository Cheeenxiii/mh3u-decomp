#include "types.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
extern u8 *data_00c42554;

void func_001a564c(u8 *arg0, s32 arg1) { u8 vv5;
    vv5 = (*(u8 *)((u8 *)(data_00c42554) + 0xEE)); (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) = arg1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 6;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x60)) = (s32) vv5;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x120))) + 0)) = 0xC;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x120))) + 0x68)) = 0;
    func_002647ec(arg0, 0, 0);
}
