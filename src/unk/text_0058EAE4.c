#include "types.h"

typedef struct Obj { u8 pad[0x134]; u8 fa4; } Obj;
extern u8 *data_00c406c0;
extern u8 *data_00c9f398;

u8 func_0058eae4(s32 arg0, s32 arg1) {
    return (*(u8 *)((u8 *)((arg0 + arg1)) + 0x230));
}

void func_0058eaf0(Obj *self)
{
    self->fa4 = 3;
}

s32 func_0058eafc(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x28)) == 2) { } else {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    if (((*(u8 *)((u8 *)(data_00c406c0) + 0x4D7C)) != 1) && ((*(s32 *)((u8 *)(data_00c406c0) + 0x14)) != 3)) {
        return 0;
    }
    return 1;
}

s8 func_0058eb40(void) {
    return (*(s8 *)((u8 *)(data_00c9f398) + 0x14BC));
}
