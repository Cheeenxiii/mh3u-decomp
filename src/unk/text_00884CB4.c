#include "types.h"

extern u8 *data_00ca87d8;
s32 lock_00872e5c();
s32 release_00872edc(u8 *);

f32 func_00884cb4(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x2C)) != 0) {
        return (*(f32 *)((u8 *)(arg0) + 0x28));
    }
    return (*(f32 *)((u8 *)(data_00ca87d8) + 0x2C));
}

s32 acquireId_00884cd8(u8 *arg0) {
    s32 temp_r5;

    lock_00872e5c();
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x134));
    (*(s32 *)((u8 *)(arg0) + 0x134)) = (s32) (temp_r5 + 1);
    release_00872edc(arg0);
    return temp_r5;
}
