/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateTimer */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u16 field4;
    u8 pad6[2];
    s32 field8;
    u8 padC[4];
    s32 field10;
    s32 field14;
    s32 field18;
    s32 field1C;
    u8 pad20[0x10];
    u8 field30;
} Struct;

extern void func_004f6660(s32);
extern void func_004f5dd4(s32 *);

s32 func_004f67b0(Struct *self)
{
    s32 temp[2];
    s32 diff;
    s32 lo;
    s32 hi;

    func_004f6660(self->field1C);
    func_004f5dd4(temp);
    lo = temp[0];
    hi = temp[1];
    diff = lo - self->field10;
    self->field18 = diff;
    if (diff > self->field8 && self->field8 != -1) {
        self->field30 = 1;
    }
    if (self->field4 == 1 || self->field4 == 2) {
        return 0;
    }
    return 1;
}
