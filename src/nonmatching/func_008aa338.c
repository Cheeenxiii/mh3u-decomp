/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008a6254(u8 *, s32, s32, s32);
s32 func_008e7394(u8 *, s32);
s32 func_008efdb0(u8 *, s32);
s32 func_008fa314(u8 *, s32);
s32 func_008fb45c(u8 *);
s32 func_008fb530(u8 *);
s32 func_008fd868(u8 *, u8, s32, s32, s32, s32);

void func_008aa338(u8 *arg0, s32 arg1) {
    u8 temp_r2;
    u8 *temp_r0;
    u8 *temp_r1;

    func_008efdb0(arg0, 0xA);
    func_008e7394(arg0, 0xA);
    func_008fb530(arg0);
    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r0 = arg0 + 0xC00;
    temp_r2 = (*(u8 *)((u8 *)(temp_r1) + 7));
    switch (temp_r2) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008fd868(arg0, (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)), 4, 0, 0, 0);
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r1) + 7)) = 1U;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x15C))) + 0x137)) = 1;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x15C))) + 0x58)) = 0;
        if (arg1 != 0) {
            func_008fa314(arg0, 3);
            func_008a6254(arg0, 0x162, 4, 0);
            return;
        }
        func_008fa314(arg0, 0);
        func_008a6254(arg0, 0x133, 4, 0);
        return;
    }
}
