#include "types.h"
#include "ptr.h"

typedef struct O O;
typedef void FnF20(O *, s32);
typedef void FnFc(O *);
struct OVt { u8 pad[0xc]; FPTR(FnFc) fc; u8 pad2[0x10]; FPTR(FnF20) f20; };
struct O { P(struct OVt) vt; u8 pad[0x18]; P(O) f1c; };

typedef s32 VFn2(void *);
typedef s32 VFn8(u8 *, s32);
void func_009600b4(u8 *arg0) {
    VCALL(LDP(void *, arg0, 0x1C), 0x2, VFn2)(LDP(void *, arg0, 0x1C));
    VCALL(arg0, 0x8, VFn8)(arg0, 0);
}

void func_009600e4(O *self)
{
    CALL_FPTR(self->vt->f20)(self, 0);
    if (self->f1c) {
        CALL_FPTR(self->f1c->vt->fc)(self->f1c);
        self->f1c = 0;
    }
}
