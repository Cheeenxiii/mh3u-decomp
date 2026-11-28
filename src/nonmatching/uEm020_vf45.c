/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00746fd8(u8 *);
s32 func_00747c84();
u8 *func_00748ea8();

u8 *uEm020_vf45(u8 *arg0) {
    u8 temp_r1;

    func_00747c84();
    func_00746fd8(arg0);
    temp_r1 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 3));
    if ((temp_r1 == 0x14) || (temp_r1 != 0x46)) {
        return func_00748ea8();
    }
    return arg0;
}
