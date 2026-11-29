#include "types.h"
#include "ptr.h"

s32 lock_0010b740(s32);
s32 signal(u8 *);

typedef s32 VFn5(u8 *, s32);
void setTarget_0096e4b4(u8 *arg0, s32 arg1) {
    s32 temp_r6;
    u8 *temp_r5;

    if (LD(s32, arg0, 0x38) != arg1) {
        u8 temp_r2;
        temp_r2 = LD(u8, arg0, 0x11);
        LD(s32, arg0, 0x38) = arg1;
        LD(s8, arg0, 0x10) = 1;
        if (temp_r2 != 0) {
            temp_r5 = LDP(u8, arg0, 0x1C);
            temp_r6 = LD(s32, arg0, 0x18);
            lock_0010b740((s32)(temp_r5 + 4));
            VCALL(temp_r5, 0x5, VFn5)(temp_r5, temp_r6);
            signal(temp_r5 + 4);
            LD(s8, arg0, 0x10) = 0;
        }
    }
}
