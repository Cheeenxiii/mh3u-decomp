#include "types.h"

s32 func_00534524();
s32 func_0052d2bc();
s32 func_0052d2ec();
s32 func_005311ac();
extern void func_005306a8(void);

void func_00524784(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x34)) != 0) {
        func_00534524();
    }
}

void func_00524798(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0052d2bc();
    }
}

void func_005247ac(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0052d2ec();
    }
}

void func_005247c0(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_005311ac();
    }
}

void func_005247d4(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_005306a8();
}
