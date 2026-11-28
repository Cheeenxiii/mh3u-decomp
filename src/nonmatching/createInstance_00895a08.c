/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
void *func_0032e374(void *);
extern s32 data_00b68030;
extern u8 *data_00c40738;
extern u8 *data_00c4073c;
extern u8 *data_00c40740;

void createInstance_00895a08(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374(0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b68030;
    (*(s8 *)((u8 *)(temp_r0) + 0x10)) = 1;
    data_00c40738 = temp_r0;
    (*(s32 **)((u8 *)(temp_r0) + 0x88)) = (s32 *)data_00c4073c;
    (*(s32 **)((u8 *)(temp_r0) + 0x94)) = (s32 *)data_00c40740;
    rGUI_zeroMemory(temp_r0 + 0x14, 0x6C);
}
