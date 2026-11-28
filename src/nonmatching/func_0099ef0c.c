/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 initState(u8 *);
u8 *func_0056500c();
extern s32 data_00b4ff18;
extern s32 data_00b6cea4;
extern s32 data_00b77544;

u8 *func_0099ef0c(void) {
    u8 *temp_r0;

    temp_r0 = func_0056500c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4ff18;
    (*(s32 **)((u8 *)(temp_r0) + 0x30)) = &data_00b6cea4;
    initState(temp_r0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b77544;
    return temp_r0;
}
