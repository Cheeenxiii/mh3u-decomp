/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEffect */
#include "types.h"

typedef struct {
    u8 pad0[0xa4];
    f32 field_a4;
    u8 pad1[0xc0 - 0xa4 - 4];
    u8 *field_c0;
} uEffect049;

void uEffect049_vf9(uEffect049 *self)
{
    u8 *ptr;
    f32 val;
    u32 bits;
    u32 args[2];

    uEffectCore_vf9();
    ptr = self->field_c0;
    val = ((f32 *)ptr)[3] + self->field_a4;
    ((f32 *)ptr)[3] = val;
    bits = *(u32 *)&val;
    if (bits > 0x4f000000) {
        (*(void (**)(uEffect049 *))(*(u8 **)self + 0x40))(self);
        return;
    }
    args[0] = 0;
    args[1] = 1;
    func_264304(self, self->field_c0 + 4, 2, args);
}
