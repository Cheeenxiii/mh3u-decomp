#include "types.h"

typedef struct O O;
struct OVt { u8 pad[0xc]; void (*fc)(O *); u8 pad2[0x10]; void (*f20)(O *, s32); };
struct O { struct OVt *vt; u8 pad[0x18]; O *f1c; };

void func_009600b4(u8 *arg0) {
    (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x1C))) + 8))((*(void ***)((u8 *)(arg0) + 0x1C)));
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x20))(arg0, 0);
}

void func_009600e4(O *self)
{
    self->vt->f20(self, 0);
    if (self->f1c) {
        self->f1c->vt->fc(self->f1c);
        self->f1c = 0;
    }
}
