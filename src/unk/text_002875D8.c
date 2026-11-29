#include "types.h"

s32 MtRandom_next(s32 *);
s32 func_00a40394(s32 *);
extern s32 data_00d6d588;
extern s32 data_00d8992c;
s32 func_0046c4f8(s32, s32, s32, s32, s32);

s32 func_002875d8(void) {
    s32 temp_r0;
    s32 temp_r4;

    do {
        temp_r4 = MtRandom_next(&data_00d8992c);
        temp_r0 = func_00a40394(&data_00d6d588) + temp_r4;
    } while (temp_r0 == 0);
    return temp_r0;
}

void func_00287608(s32 arg0, s32 arg1) {
    func_0046c4f8(arg0 + 0x2C, arg1, 0x307, 1, 0);
}
