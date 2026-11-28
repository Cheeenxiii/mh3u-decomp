/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00c42e78;

s32 func_0019345c(void) {
    s32 var_r0;
    u8 temp_r2;
    u8 *temp_r1;

    var_r0 = 0;
    temp_r1 = *(u8 **)&data_00c42e78;
    temp_r1 = temp_r1 + 0x11;
    if (temp_r1 == NULL) {
        return 0;
    }
    temp_r2 = *(u8 *)(temp_r1 + 1);
    switch (temp_r2) {
    case 0:
        break;
    case 1:
        var_r0 = 1;
        break;
    case 2:
        var_r0 = 2;
        break;
    }
    *(u8 *)(temp_r1 + 1) = 0;
    return var_r0;
}
