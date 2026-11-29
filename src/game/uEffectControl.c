#include "types.h"
#include "ptr.h"

typedef s32 FnField60(u8 *, s32);
typedef s32 FnField40(u8 *);
s32 func_0025d040(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r1;

    temp_r2 = LD(s32, arg0, 0xF0) & ~0x20;
    temp_r1 = LDP(void, arg0, 0);
    LD(s32, arg0, 0xF0) = temp_r2;
    if (temp_r2 & 4) {
        CALL_FPTR(LD(FPTR(FnField60), temp_r1, 0x60))(arg0, 1);
        return 0;
    }
    CALL_FPTR(LD(FPTR(FnField40), temp_r1, 0x40))(arg0);
    return 1;
}
