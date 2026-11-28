/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
u8 *initBuffer_002ca600(u8 *);
extern s32 data_00b58b8c;

void func_003c5a70(s32 **arg0) {
    u8 *temp_r0;
    s32 *temp_r2;

    *arg0 = &data_00b58b8c;
    temp_r0 = initBuffer_002ca600((u8 *)arg0 + 0x104);
    temp_r2 = (s32 *)(temp_r0 + 0x74);
    temp_r2[0] = 0;
    temp_r2[1] = 0;
    rGUI_zeroMemory((s32)(temp_r0 - 0x104 + 4), 0x100);
}
