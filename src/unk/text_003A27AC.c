#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *init_001f56e4(Obj *self);
extern void *uIDStartMenuCI_vftable;

void func_003a27ac(u8 *arg0, f32 farg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x50)) != 0) {
        (*(f32 *)((u8 *)(arg0) + 0x34)) = 638.0f;
    }
}

s32 func_003a27c4(u8 *arg0) {
    if ((u32) ((u32) (*(f32 *)((u8 *)(arg0) + 0x34)) - 0xA) < 0x136U) {
        return 1;
    }
    return 0;
}

u32 func_003a27ec(void *arg0)
{
    u32 v;
    v = (u32)*(f32 *)((u8 *)arg0 + 0x34);
    v = v - 0x200;
    v = v - 0x26;
    if (v < 0x46) {
        return 1;
    }
    return 0;
}

void func_003a2810(void)
{
}

Obj *func_003a2814(Obj *self)
{
    Obj *p = init_001f56e4(self);
    p->vt = &uIDStartMenuCI_vftable;
    return p;
}
