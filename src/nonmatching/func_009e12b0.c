/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0086f18c();
extern s32 data_00b6a7a4;
extern u8 *data_00c42538;

void func_009e12b0(void) {
    u8 *temp_r0;
    u8 *temp_r1;
    s32 zero;

    temp_r0 = func_0086f18c();
    zero = 0;
    temp_r1 = temp_r0 + 0x400;
    temp_r1 = temp_r1 + 0x2C;
    (*(s32 *)((u8 *)(temp_r0) + 0x450)) = (s32) temp_r1;
    (*(s32 *)((u8 *)(temp_r0) + 0x42C)) = zero;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6a7a4;
    (*(s32 *)((u8 *)(temp_r0) + 0x430)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x434)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x438)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x43C)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x440)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x444)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x448)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x44C)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x3E8));
    (*(s32 *)((u8 *)(temp_r0) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x470));
}
