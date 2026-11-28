/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00284638();
s32 func_003adbb8(u8 *);
s32 func_003adc10(u8 *);
void func_0097c7e4(void);
extern s32 data_00b720a8;

u8 *func_0054d4e0(s32 arg2) {
    s32 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r0 = func_00284638();
    *(s32 *)(temp_r0 + 0) = (s32)&data_00b720a8;
    *(s32 *)(temp_r0 + 0x24) = (s32)&data_00b720a8 + 0xAC;
    temp_r0_2 = func_003adc10(temp_r0 + 0x98);
    temp_r4 = (u8 *)(temp_r0_2 - 0x98);
    *(s32 *)(temp_r4 + 0x2800 + 0x3EC) = 0;
    *(s32 *)(temp_r4 + 0x90) = arg2;
    *(s8 *)(temp_r4 + 0x94) = 0;
    func_003adbb8(temp_r4 + 0x98);
    func_0097c7e4();
    return temp_r4;
}
