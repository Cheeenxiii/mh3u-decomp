#include "types.h"
#include "ptr.h"
#include "game/uEnemy.h"

s32 func_0083cbe0(u8 *);
s32 func_005bf968(s32, u8 *, s32);
extern s32 data_00c1bff8;
extern void func_0082fe88(uEnemy *self, s32 a);
extern void func_0082a878(uEnemy *self, s32 a, s32 b, s32 c);
extern s32 func_0083cbf4(uEnemy *self);
extern void func_0082d1cc(uEnemy *self);

void func_006f3498(void)
{
}

void func_006f349c(u8 *arg0) {
    if ((LD(u8, arg0, 0x15) == 0) && (func_005bf968(data_00c1bff8, arg0, 6) != 0)) {
        func_0083cbe0(arg0);
    }
}

void func_006f34e0(uEnemy *self)
{
    switch (self->field_1A48->field_005) {
    case 0:
        self->field_1A48->field_005 = 1;
        func_0082fe88(self, 0);
        func_0082a878(self, 1, 6, 0);
        break;
    case 1:
        if (func_0083cbf4(self))
            func_0082d1cc(self);
        break;
    }
}
