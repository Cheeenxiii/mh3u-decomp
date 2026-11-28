#include "types.h"

s32 sID_IDStaffroll_release(u8 *);

s32 sID_IDStaffroll_start(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x14)) & 1) {
        return 3;
    }
    sID_IDStaffroll_release(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x14)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x14)) | 1);
    return 0;
}
