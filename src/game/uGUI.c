#include "types.h"
#include "ptr.h"

typedef s32 FnField98(u8 *, s32, s32);
typedef s32 FnField70(u8 *, s32);
s32 uGUI_vf41(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r2;
    u8 *temp_r3;

    temp_r1 = LD(s32, arg0, 0x134);
    temp_r2 = LDP(void, arg0, 0);
    if (temp_r1 != 0) {
        temp_r3 = LDP(void, arg0 + (temp_r1 * 4), 0x134);
        temp_r3 = LDP(void, temp_r3, 0xC);
        LD(s32, arg0, 0x134) = (s32) (temp_r1 - 1);
        CALL_FPTR(LD(FPTR(FnField98), temp_r2, 0x98))(arg0, LD(s32, temp_r3, 4), 1);
    } else {
        CALL_FPTR(LD(FPTR(FnField70), temp_r2, 0x70))(arg0, 0);
    }
    return 1;
}
