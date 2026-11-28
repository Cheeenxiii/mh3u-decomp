/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a0fa4c(void);

void func_00493e94(s32 *arg0, u8 *arg1) {
    s32 temp_z;

    temp_z = func_00a0fa4c();
    (*(s32 *)((u8 *)(arg1) + 0x4C)) = 0;
    if (temp_z & 0x20) {
        (*(s32 *)((u8 *)(arg1) + 0x4C)) = 0x20;
    }
}
