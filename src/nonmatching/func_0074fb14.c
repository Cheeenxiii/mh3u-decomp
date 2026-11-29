/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleMode */
#include "types.h"
#include "game/uEm032.h"

void func_0074fb14(uEm032 *self)
{
    u8 *p;
    u16 r;

    func_008310f0((s32)self);
    uEm032_updateRevTimer(self);

    p = *(u8 **)self;
    if (p[5] == 0) {
        p[5] = 1;
        func_0082fe88(self, 2);
        return;
    }
    if (p[5] == 1) {
        r = func_0083cbf4((u8 *)self);
        if (r != 0) {
            func_00828e24(self);
        }
    }
}
