#include "types.h"
#include "ptr.h"

s32 sID_IDStaffroll_release(u8 *);

s32 sID_IDStaffroll_start(u8 *arg0) {
    if (LD(s32, arg0, 0x14) & 1) {
        return 3;
    }
    sID_IDStaffroll_release(arg0);
    LD(s32, arg0, 0x14) = (s32) (LD(s32, arg0, 0x14) | 1);
    return 0;
}
