/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void sID_IDStaffroll_release();

s32 func_00528e24(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x14) & 2) {
        sID_IDStaffroll_release(0x1078e7c);
    }
    return 0;
}
