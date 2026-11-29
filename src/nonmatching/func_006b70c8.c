/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00828828(u8 *, s32, s32, s32);
s32 func_008357b0(u8 *, s32);
s32 func_0083d18c();
s32 func_00844124(u8 *);
s32 func_008441c8(u8 *);
s32 func_00852324(u8 *);
s32 func_00858b6c(u8 *);
s32 setState_0082a06c(u8 *, s32, s32);

void func_006b70c8(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    if ((arg1 != 1) && (arg1 != 2)) {

    } else {
        func_0083d18c();
        func_008441c8(arg0);
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1A48));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r1) {
    case 1:
        if (func_008357b0(arg0, 0x200) != 0) {
            if (arg1 != 2) {
                func_00858b6c(arg0);
                return;
            }
            setState_0082a06c(arg0, 7, 0x33);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_00852324(arg0);
        func_00844124(arg0);
        func_00828828(arg0, 0x1B, 6, 0);
        return;
    }
}
