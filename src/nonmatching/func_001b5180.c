/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getEntryData(u8 *, s32, u8 *);
s32 func_001bb0fc(u8 *, u8 *, s32, s32);
void func_002647ec(u8 *, s32, s32);

void func_001b5180(u8 *arg0, u8 *arg1) {
    u8 *temp_r4;
    u8 *temp_r5;

    func_001bb0fc(arg0, arg1, 2, 1);
    temp_r5 = *(u8 **)(arg1 + 0xD5C);
    temp_r4 = *(u8 **)(arg0 + 0x148);
    *(s32 *)(temp_r4 + 0x90) = *(s32 *)(temp_r5 + 0x4C);
    temp_r5 = *(u8 **)(arg1 + 0xD5C);
    temp_r4 = *(u8 **)(arg0 + 0x148);
    *(s32 *)(temp_r4 + 0x94) = *(s32 *)(temp_r5 + 0xAC);
    temp_r4 = *(u8 **)(arg0 + 0x148);
    getEntryData(arg1, 8, temp_r4 + 0x48);
    func_002647ec(arg0, 1, 4);
}
