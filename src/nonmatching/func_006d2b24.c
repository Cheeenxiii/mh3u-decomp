/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMotion */
#include "types.h"

typedef struct {
    u8 unk0[5];
    u8 mode;
    u8 unk6[0x28 - 6];
    f32 f28;
    f32 f2c;
    f32 *f30;
} Obj;

extern void func_00833af4(void *self, s32 a);
extern void func_0082fe88(void *self, s32 a);
extern void func_0082a878(void *self, s32 a, s32 b, s32 c);
extern void func_0082d1cc(void *self);
extern f32 DAT_006d2bf0;

void func_006d2b24(void *self, s32 a)
{
    Obj *o;
    f32 f;

    func_00833af4(self, a);
    o = *(Obj **)((u8 *)self + 0x1a48);
    if (o->mode == 0) {
        o->mode = 1;
        func_0082fe88(self, 0);
    }
    if (o->mode == 1) {
        f = o->f28;
        o->f28 = f - *o->f30;
        o->f2c = f;
        if (*(f32 *)((u8 *)*(void **)((u8 *)self + 0x1a48) + 0x28) < DAT_006d2bf0) {
            func_0082d1cc(self);
            return;
        }
    }
    return;
}
