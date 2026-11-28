/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080(u8 *);
s32 release_0022d104(u8 *);

void func_0055935c(u8 *arg0, s8 arg1) {
    u8 *temp_r0;

    if ((*(s8 *)((u8 *)(arg0) + 0x17868)) != arg1) {
        func_0022d080(arg0);
        (*(s8 *)((u8 *)(arg0) + 0x17868)) = arg1;
        temp_r0 = (*(void **)((u8 *)(arg0) + 0xFF0));
        if (temp_r0 != NULL) {
            (*(s8 *)((u8 *)(temp_r0) + 0x7D)) = arg1;
        }
        release_0022d104(arg0);
    }
}
