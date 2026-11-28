/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0086f18c();
extern s32 data_00b6aa64;
extern u8 *data_00c42538;

void func_009eaacc(void) {
    u8 *temp_r0;

    temp_r0 = func_0086f18c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6aa64;
    (*(s32 *)((u8 *)(temp_r0) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x408));
    (*(s32 *)((u8 *)(temp_r0) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x490));
}
