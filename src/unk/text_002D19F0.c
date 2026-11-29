#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x24]; u32 flags; } Obj;

void func_002d19f0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

typedef s32 FnField3C(u8 *, s32);
void func_002d1a08(u8 *self) {
    s32 (*temp_r2)(u8 *, s32);

    temp_r2 = CALL_FPTR(LD(FPTR(FnField3C), self, 0x3C));
    if (temp_r2 != NULL) {
        temp_r2(self, LD(s32, self, 0x40));
    }
}
