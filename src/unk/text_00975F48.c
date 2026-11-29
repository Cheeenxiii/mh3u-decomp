#include "ptr.h"
typedef short s16; typedef int s32; typedef unsigned short u16; typedef unsigned char u8; typedef unsigned int u32;
typedef struct S S;
typedef void FnFd4(S *);
struct VT { P(void) f[0x35]; FPTR(FnFd4) fd4; };
struct S { P(struct VT) vt; };
typedef struct { char pad[5]; u8 f5; } A;
extern void *func_00a2dd50(S *, s32, s32);
extern void *func_003e522c(void *, s32);
extern void uDrawIDGUI_setVisible(void *, s32);
void func_00975f48(S *self, A *a, u32 flags)
{
    u8 on = a->f5;
    void *p;
    if (flags & 1) {
        if (on == 0) on = 1; else on = 0;
    }
    CALL_FPTR(self->vt->fd4)(self);
    p = func_00a2dd50(self, 0x170, 1);
    if (on) {
        uDrawIDGUI_setVisible(func_003e522c(p, 0xbe), 0);
        uDrawIDGUI_setVisible(func_003e522c(p, 0xc0), 1);
    } else {
        uDrawIDGUI_setVisible(func_003e522c(p, 0xbe), 1);
        uDrawIDGUI_setVisible(func_003e522c(p, 0xc0), 0);
    }
}
