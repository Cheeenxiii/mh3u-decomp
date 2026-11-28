/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearMemory(u8 *);
u8 *func_0022d354();
extern s32 data_00b52e10;

u8 *initBuffer_002ca600(void) {
    u8 *temp_r0;

    temp_r0 = func_0022d354();
    temp_r0[0x2C] = 0;
    *(s32 **)(temp_r0 + 0) = &data_00b52e10;
    *(u8 **)(temp_r0 + 0x24) = temp_r0 + 0x30;
    *(s32 *)(temp_r0 + 0x28) = 0x40;
    clearMemory(temp_r0 + 0x30);
    return temp_r0;
}
