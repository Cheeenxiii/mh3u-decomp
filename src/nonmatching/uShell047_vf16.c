/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"

extern void FUN_0097e030(s32);

typedef struct {
    u8 pad[0x4];
    u32 flags;
    u8 pad2[0x480 - 0x8];
    s32 field_0x480;
    s32 field_0x484;
} uShell047;

void uShell047_vf16(uShell047 *self)
{
    s32 *p;
    u32 v;

    p = (s32 *)self->field_0x484;
    if (p != 0) {
        v = p[1] & 7;
        if (v == 2 || v == 1) {
            (*(void (**)(void))(*(s32 *)p + 0x40))();
            self->field_0x484 = 0;
        } else {
            self->field_0x484 = 0;
        }
    }
    if (self->field_0x480 != 0) {
        FUN_0097e030(self->field_0x480);
        self->field_0x480 = 0;
    }
    v = self->flags;
    if ((v & 0x2000) == 0 && ((v & 7) == 2 || (v & 7) == 1)) {
        self->flags = (v & 0xfffffff8) | 3;
    }
}
