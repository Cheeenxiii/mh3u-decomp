#include "types.h"
#include "ptr.h"

void sID_IDStaffroll_release(u8 *arg0);
s32 func_00528e24(u8 *arg0) {
    if (!(LD(s32, arg0, 0x14) & 2)) {
        return 0;
    }
    sID_IDStaffroll_release(arg0);
    return 0;
}
