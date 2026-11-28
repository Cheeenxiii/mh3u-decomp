#include "game/uEnemy.h"
extern void func_0082fe88(uEnemy *self, s32 a);
extern void func_0082a878(uEnemy *self, s32 a, s32 b, s32 c);
extern s32 func_0083cbf4(uEnemy *self);
extern void func_0082d1cc(uEnemy *self);
void func_006bda14(uEnemy *self)
{
    switch (self->field_1A48->field_005) {
    case 0:
        self->field_1A48->field_005 = 1;
        func_0082fe88(self, 0);
        func_0082a878(self, 2, 4, 0);
        break;
    case 1:
        if (func_0083cbf4(self))
            func_0082d1cc(self);
        break;
    }
}
