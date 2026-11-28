#include "types.h"

extern void uBaseModel_vf12();
typedef union Fl { u32 all; struct { u32 state:3; u32 rest:29; } b; } Fl;
typedef struct Ch Ch;
typedef struct CVt { void *s[16]; void (*kill)(Ch *self); } CVt;
struct Ch { CVt *vt; Fl fl; };
typedef struct Obj { u8 pad0[4]; Fl fl; u8 pad1[0xd5c - 8]; Ch *p; } Obj;
s32 uBaseModel_vf9(u8 *);
s32 func_009bcfd8(u8 *, u8 *, s32);

void func_0054c434(void)
{
    uBaseModel_vf12();
}

static __inline s32 alive(Fl f)
{
    return f.b.state == 2 || f.b.state == 1;
}
static __inline void killP(Obj *self)
{
    if (alive(self->p->fl)) {
        self->p->vt->kill(self->p);
        self->p = 0;
    }
}
void uPop_vf16(Obj *self)
{
    if (self->p) {
        if (!alive(self->p->fl))
            self->p = 0;
        else
            killP(self);
    }
    {
        u32 x = (self->fl.all & 0x2000) >> 13;
        if (x == 0 && alive(self->fl))
            self->fl.b.state = 3;
    }
}

void uPop_vf9(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD60));
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 1)) != 0)) {
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
        if (temp_r0_2 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                (*(void **)((u8 *)(arg0) + 0xD5C)) = NULL;
            } else {
                func_009bcfd8(temp_r0_2, arg0, 0);
            }
        }
        uBaseModel_vf9(arg0);
    }
}
