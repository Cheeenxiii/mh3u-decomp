/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSound */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0x14];
    u32 field1c;
    u32 field20;
    u8 pad24[8];
    u32 field2c;
} Sound;

void func_00139a5c(Sound *self, f32 val)
{
    u32 f;
    u32 *base;
    u32 idx;
    void (*fn)(void);

    f = self->flags;
    if (!(f & 0x800000)) {
        *(f32 *)((u8 *)self->pad8 + (self->field2c << 2)) = val;
        return;
    }
    if (!(f & 0x200000)) {
        base = (u32 *)((u8 *)self->pad8 + (self->field20 >> 1));
        idx = self->field1c;
        if (self->field20 & 1) {
            fn = (void (*)(void))((u32 *)base)[0];
            fn = (void (*)(void))((u32 *)fn)[idx];
        } else {
            fn = (void (*)(void))((u32 *)base)[idx];
        }
        ((void (*)(Sound *))fn)((Sound *)base);
        return;
    }
    base = (u32 *)((u8 *)self->pad8 + (self->field20 >> 1));
    idx = self->field1c;
    if (self->field20 & 1) {
        fn = (void (*)(void))((u32 *)base)[0];
        fn = (void (*)(void))((u32 *)fn)[idx];
    } else {
        fn = (void (*)(void))((u32 *)base)[idx];
    }
    ((void (*)(Sound *))fn)((Sound *)base);
}
