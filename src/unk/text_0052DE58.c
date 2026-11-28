#include "types.h"

typedef struct Obj { u8 pad[0x9c]; void *f34; } Obj;
extern void func_0037ed84(void *o, s32 a, s32 b, s32 c, s32 d);

void func_0052de58(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x114)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x114)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x4D, 0);
    }
}

void func_0052de8c(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0xDC)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xDC)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x23, 0);
    }
}

void func_0052dec0(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        func_0037ed84(self->f34, a, b, c, d);
}

void func_0052dedc(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0xEC)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xEC)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x42, 0);
    }
}

void func_0052df10(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xF0)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x43, 0);
    }
}
