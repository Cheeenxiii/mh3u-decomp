/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetState */
#include "types.h"

typedef struct {
    u8 pad0[0x4];
    s32 field4;
    s32 field8;
    u8 padC[0x18];
    f32 field24;
    f32 field28;
    u8 pad2C[0x24];
    s32 field50;
    s32 field54;
    s32 field58;
    s32 field5C;
} Sub;

typedef struct {
    u8 pad0[0xA0];
    Sub *fieldA0;
    u8 padA4[0x18];
    s32 *fieldBC;
} Main;

void func_001ddee4(Main *self, s32 arg1)
{
    Sub *s;

    self->fieldA0->field8 = 0;
    *self->fieldBC = 1;
    ((u8 *)self->fieldBC)[8] = 1;
    self->fieldA0->field50 = 0;
    self->fieldA0->field54 = 0;
    self->fieldA0->field58 = 0;
    *(s32 *)((u8 *)self->fieldA0 + 0xC) = 0x2C;
    self->fieldA0->field24 = 0.0f;
    self->fieldA0->field28 = 0.0f;
    self->fieldA0->field5C = arg1;
    s = self->fieldA0;
    s->field4 = 1;
    func_001ddee4_helper(1);
}
