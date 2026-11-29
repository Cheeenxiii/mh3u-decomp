#include "types.h"
#include "ptr.h"

s32 lock_0010b740(s32);
s32 signal(u8 *);

typedef s32 VFn5(u8 *, s32);
void setTargetValue_0096e5e4(u8 *arg0, s32 arg1) {
    s32 temp_r6;
    u8 *temp_r5;

    if ((*(s32 *)(arg0 + 0x2C)) != arg1) {
        u8 temp_r0;
        temp_r0 = *(u8 *)(arg0 + 0x11);
        (*(s32 *)(arg0 + 0x2C)) = arg1;
        (*(s8 *)(arg0 + 0x10)) = 1;
        if (temp_r0 != 0) {
            temp_r5 = (*(u8 **)(arg0 + 0x1C));
            temp_r6 = (*(s32 *)(arg0 + 0x18));
            lock_0010b740((s32)(temp_r5 + 4));
            VCALL(temp_r5, 0x5, VFn5)(temp_r5, temp_r6);
            signal(temp_r5 + 4);
            (*(s8 *)(arg0 + 0x10)) = 0;
        }
    }
}
