#include "types.h"
#include "ptr.h"

s32 uAinpc_isSameState(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 0x15) == arg1) && (LD(u16, temp_r0, 0x16) == arg2)) {
        return 1;
    }
    return 0;
}
