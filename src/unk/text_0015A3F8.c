#include "types.h"

typedef struct Obj { u8 pad[0x74]; void **tbl; } Obj;

void *func_0015a3f8(Obj *self, s32 i)
{
    return self->tbl[i];
}

void func_0015a404(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x74)) + (arg2 * 4)) = arg1;
}

s32 getValueByIndex(u8 *arg0, u32 arg1) {
    u32 temp_r1;

    if (*(u32 *)(arg0 + 0x78) > arg1) {
        temp_r1 = *(s32 *)(*(s32 *)(arg0 + 0x74) + arg1 * 4);
        if (*(u32 *)(arg0 + 0x64) > temp_r1) {
            return *(s32 *)(*(s32 *)(arg0 + 0x70) + temp_r1 * 4);
        }
    }
    return 0;
}

s32 func_0015a440(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x78));
}
