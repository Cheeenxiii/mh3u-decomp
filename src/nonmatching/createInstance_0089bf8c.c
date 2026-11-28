/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
u8 *func_0032e374();
extern s32 data_00b68060;
extern u8 *data_00c41b30;
extern void func_0089b168(u8 *);

void createInstance_0089bf8c(void) {
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r0 = func_0032e374();
    temp_r4 = temp_r0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b68060;
    (*(s32 *)((u8 *)(temp_r0) + 0x36CC)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x10)) = 1;
    data_00c41b30 = temp_r0;
    rGUI_zeroMemory(temp_r0 + 0x14, 0x3600);
    func_0089b168(temp_r4);
}
