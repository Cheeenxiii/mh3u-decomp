#include "types.h"

s32 lock_0010b740(s32);
s32 signal(u8 *);

void setTarget_0096cae0(u8 *arg0, s32 arg1) {
    s32 temp_r6;
    u8 *temp_r5;

    if ((*(s32 *)((u8 *)(arg0) + 0x38)) != arg1) {
        u8 temp_r2;
        temp_r2 = *(u8 *)((u8 *)(arg0) + 0x11);
        (*(s32 *)((u8 *)(arg0) + 0x38)) = arg1;
        (*(s8 *)((u8 *)(arg0) + 0x10)) = 1;
        if (temp_r2 != 0) {
            temp_r5 = (*(u8 **)((u8 *)(arg0) + 0x1C));
            temp_r6 = (*(s32 *)((u8 *)(arg0) + 0x18));
            lock_0010b740((s32)(temp_r5 + 4));
            (*(s32 (**)(u8 *, s32))((u8 *)(*(void **)temp_r5) + 0x14))(temp_r5, temp_r6);
            signal(temp_r5 + 4);
            (*(s8 *)((u8 *)(arg0) + 0x10)) = 0;
        }
    }
}
