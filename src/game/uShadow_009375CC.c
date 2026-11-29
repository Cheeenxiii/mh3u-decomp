#include "types.h"
#include "ptr.h"

/* uShadow: layout from include/game/uShadow.h (field_030, field_071, field_072). */
typedef struct uShadow uShadow;
typedef void FnVf20(uShadow *self);
typedef struct uShadow_vtbl {
    P(void) slot[20];
    FPTR(FnVf20) vf20;
} uShadow_vtbl;
struct uShadow {
    P(uShadow_vtbl) vt;
    u8 unk_004[0x2C];
    s32 field_030;
    u8 unk_034[0x3D];
    u8 field_071;
    u8 field_072;
};

void uShadow_vf6(uShadow *self)
{
    self->field_072 = 1;
    if (self->field_071 == 0 && self->field_030 == 0) {
        CALL_FPTR(self->vt->vf20)(self);
    }
}

void func_009375f8(void)
{
}
