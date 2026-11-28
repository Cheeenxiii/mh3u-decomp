/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080(u8 *);
s32 release_0022d104(u8 *);

void func_002c9bc0(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    void **temp_r5;

    if ((*(s8 *)((u8 *)(arg1) + 0x91)) != 0) {
        func_0022d080(arg0);
        if ((*(void ***)((u8 *)(arg0) + 0x78)) != NULL) {
            if ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) == 0) {
                sp0 = (*(s32 *)((u8 *)(arg2) + 0));
                sp4 = (*(s32 *)((u8 *)(arg2) + 4));
                sp8 = (*(s32 *)((u8 *)(arg2) + 8));
            } else {
                (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x1C))(arg0, &sp0);
            }
            temp_r5 = (*(void ***)((u8 *)(arg0) + 0x78));
            (*(s32 (**)(void **, s32, s32 *))((u8 *)(*temp_r5) + 0x20))(temp_r5, (*(s32 *)((u8 *)(arg1) + 0x28)), &sp0);
        }
        release_0022d104(arg0);
    }
}
