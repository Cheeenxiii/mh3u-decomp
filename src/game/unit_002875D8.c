#include "types.h"

s32 func_009399a0(s32 *);
s32 func_00a40394(s32 *);
extern s32 data_00d6d588;
extern s32 data_00d8992c;

s32 func_002875d8(void) {
    s32 temp_r0;
    s32 temp_r4;

    do {
        temp_r4 = func_009399a0(&data_00d8992c);
        temp_r0 = func_00a40394(&data_00d6d588) + temp_r4;
    } while (temp_r0 == 0);
    return temp_r0;
}
