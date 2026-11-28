/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

typedef struct {
    u8 pad0[0x30];
    s8 state;
    u8 pad31;
    u8 field32;
} Obj;

extern u32 *DAT_0058ea4c;
extern u8 *DAT_0058ea50;
extern void *DAT_0058ea54;
extern f32 DAT_0058ea58;
extern f32 DAT_0058ea5c;

extern void *func_008959c0(void *a, s32 b);

void func_0058e9cc(Obj *self)
{
    void *r;
    u8 *p;
    s32 *q;

    if (self->state != 1) {
        return;
    }
    self->field32 = 4;
    *DAT_0058ea4c = *DAT_0058ea4c | 8;
    r = func_008959c0(DAT_0058ea54, (s32)*(s8 *)(DAT_0058ea50 + 0x2b));
    if (r != 0) {
        p = (u8 *)r + 0xc00;
        q = (s32 *)*(u32 *)((u8 *)r + 0xd5c);
        p = p + 0x15c;
        q = (s32 *)((u8 *)q + 0x400);
        q = (s32 *)((u8 *)q + 0x68);
        *(f32 *)((u8 *)q + 4) = DAT_0058ea58;
        *(f32 *)q = DAT_0058ea58;
        q = (s32 *)*(u32 *)p;
        q = (s32 *)((u8 *)q + 0x5f0);
        *(f32 *)((u8 *)q + 4) = DAT_0058ea5c;
        *(f32 *)q = DAT_0058ea5c;
    }
}
