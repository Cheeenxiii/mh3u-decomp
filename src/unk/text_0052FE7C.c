#include "types.h"

typedef struct Obj { u8 pad[0x34]; void *f3f4; } Obj;
extern void func_00534910(void *p);

void **getItem_0052fe7c(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;

    if (arg1 < 0xDU) {
        temp_r0 = *(void ***)((u8 *)(arg0 + (arg1 * 4)) + 0x24);
        if (temp_r0 != NULL) {
            return (*(void **(**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, arg2, arg3);
        }
        return temp_r0;
    }
    return NULL;
}

void func_0052fec0(Obj *self)
{
    if (self->f3f4)
        func_00534910(self->f3f4);
}
