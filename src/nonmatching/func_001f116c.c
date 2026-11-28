/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00154d80(s32, s32 *);
void func_0032b218(u8 *);
void *func_0033b914(void *);
extern s32 data_00b4ef28;
extern s32 data_00d986dc;

void func_001f116c(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_0033b914(0);
    temp_r0_2 = temp_r0 + 0x30;
    *(s32 **)temp_r0 = &data_00b4ef28;
    func_0032b218(temp_r0_2);
    temp_r0_2 = (u8 *)func_00154d80(*(s32 *)temp_r0_2 + 0x10, &data_00d986dc) - 0x40;
    *(s32 *)(temp_r0_2 + 0xA8) = 0;
    *(s32 *)(temp_r0_2 + 0xAC) = 0;
}
