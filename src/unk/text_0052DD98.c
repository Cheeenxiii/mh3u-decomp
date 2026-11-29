#include "types.h"
#include "ptr.h"

typedef void **VFnA(u8 *, s32, s32);
typedef s32 VFn35(void *);
typedef struct Obj { u8 pad[0x6c]; void *f3f4; } Obj;
extern void func_00303408(void *p);

void func_0052dd98(u8 *arg0) {
    void **temp_r0;

    if (LDP(void *, arg0, 0xD8) == NULL) {
        temp_r0 = VCALL(arg0, 0xA, VFnA)(arg0, 0x1D, 0);
        LDP(void *, arg0, 0xD8) = temp_r0;
        VCALL(temp_r0, 0x35, VFn35)(temp_r0);
    }
}

void func_0052dddc(Obj *self)
{
    if (self->f3f4)
        func_00303408(self->f3f4);
}
