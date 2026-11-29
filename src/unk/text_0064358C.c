#include "types.h"

extern u8 *data_00c3b978;

void func_0064358c(s32 arg0, s8 arg1) {
    (*(s8 *)((u8 *)(data_00c3b978) + 0x38A)) = arg1;
}

s32 func_006435a0(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0xED));
    switch (temp_r0) {
    case 5:
    case 10:
    case 19:
    case 2:
        return 1;
    case 16:
    case 18:
    case 4:
        return 2;
    default:
        return 0;
    }
}
