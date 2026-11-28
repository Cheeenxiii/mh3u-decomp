/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initObjects */
#include "types.h"

s32 forEach(s32 **, s32 *, s32, s32);
s32 clearMemory(s32, s32);
s32 func_0022d080(u8 *);
s32 release_0022d104(u8 *);
s32 **func_0022d354();
extern s32 data_00b57320;
extern s32 initBuffer_002ca600;

u8 *func_003adc10(void) {
    s32 **temp_r0;
    s32 temp_r2;
    s32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r5;

    temp_r0 = func_0022d354();
    *temp_r0 = &data_00b57320;
    temp_r5 = (u8 *)(forEach(temp_r0 + 0xB, &initBuffer_002ca600, 0x70, 0x64) - 0x2C);
    func_0022d080(temp_r5);
    (*(s32 *)((u8 *)(temp_r5) + 0x24)) = 0;
    var_r4 = 0;
    (*(s32 *)((u8 *)(temp_r5) + 0x28)) = 0;
    do {
        temp_r0_2 = temp_r5 + (var_r4 * 0x70) + 0x2C;
        temp_r2 = (*(s32 *)((u8 *)(temp_r0_2) + 0x24));
        if (temp_r2 != 0) {
            clearMemory(temp_r2, (*(s32 *)((u8 *)(temp_r0_2) + 0x28)));
        }
        var_r4 += 1;
    } while (var_r4 < 0x64);
    release_0022d104(temp_r5);
    return temp_r5;
}
