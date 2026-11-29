#include "types.h"
#include "ptr.h"

typedef s32 FnField24(u32);
void func_003b9114(u8 *arg0, u32 arg1) {
    u32 temp_r1;
    u32 *temp_r0;

    if (*(u32 *)(arg0 + 0x40) > arg1) {
        temp_r1 = *(u32 *)(*(s32 *)(arg0 + 0x4C) + (arg1 * 4));
        if (temp_r1 != 0) {
            temp_r0 = *(u32 **)temp_r1;
            CALL_FPTR(LD(FPTR(FnField24), temp_r0, 0x24))(temp_r1);
        }
    }
}

s32 getElement_003b9140(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0x40)) <= arg1) { } else {
        return *(s32 *)(LD(s32, arg0, 0x4C) + (arg1 * 4));
    }
    return 0;
}

s32 func_003b9158(u8 *arg0) {
    return (LD(s32, arg0, 0x58));
}
