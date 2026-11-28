/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0x28];
    u8 *p30;
    u8 pad34[0x3f8];
    u32 field42c;
} uShell001;

extern void func_86e750(uShell001 *);
extern u32 lbl_166c10;
extern void func_166c10(u32);

void uShell001_vf16(uShell001 *self)
{
    u32 f;
    self->p30[4] = 3;
    self->p30[1] = 0;
    func_86e750(self);
    func_166c10(lbl_166c10);
    f = self->flags;
    if (((f & 0x2000) >> 0xd) != 0) {
        return;
    }
    if ((f & 7) != 2 && (f & 7) != 1) {
        return;
    }
    self->flags = (f & ~7) | 3;
}
