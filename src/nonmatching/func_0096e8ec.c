/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: destroy */

s32 func_005021d8(s32, s32);

void func_0096e8ec(s32 *param_1) {
    s32 count;
    s32 object;
    u32 index;
    u8 state;

    state = *(u8 *)(param_1 + 1);
    if ((state == 1) || (state == 2) || (state == 3)) {
        count = param_1[0x83] & 3;
        *(u8 *)(param_1 + 1) = 4;
        index = 0;
        if (count > 0) {
            do {
                object = param_1[index + 0x81];
                if (object != 0) {
                    func_005021d8(object, 1);
                }
                index += 1;
            } while (index < (u32)(param_1[0x83] & 3));
        }
    }

    *(u8 *)(param_1 + 1) = 0;
    (**(s32 (**)(s32 *))((u8 *)(*param_1) + 0x14))(param_1);
}
