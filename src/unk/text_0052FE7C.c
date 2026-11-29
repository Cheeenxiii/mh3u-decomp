#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x34]; P(void) f3f4; } Obj;
extern void func_00534910(void *p);

typedef void **VFn9(void **, s32, s32);
void **getItem_0052fe7c(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;

    if (arg1 < 0xDU) {
        temp_r0 = LDP(void *, arg0 + (arg1 * 4), 0x24);
        if (temp_r0 != NULL) {
            return VCALL(temp_r0, 0x9, VFn9)(temp_r0, arg2, arg3);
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
