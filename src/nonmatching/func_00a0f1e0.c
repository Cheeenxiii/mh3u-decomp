/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00298994();
s32 func_0029c008();
extern s32 data_00b5155c;

void func_00a0f1e0(void) {
    u8 *temp_r0;

    if (func_0029c008() == 0) {
        return;
    }
    temp_r0 = func_00298994();
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x16;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5155c;
}
