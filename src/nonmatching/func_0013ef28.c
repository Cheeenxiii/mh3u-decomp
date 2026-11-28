/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
void **MtDTI_allocator(s32 *);
s32 clearEntries();
extern s32 data_00d8ae0c;

void func_0013ef28(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r1;
    void **temp_r0;

    clearEntries();
    temp_r0 = MtDTI_allocator(&data_00d8ae0c);
    temp_r1 = arg1 * 4;
    temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, temp_r1, 0x10);
    (*(s32 *)((u8 *)(arg0) + 0x18)) = temp_r0_2;
    if (temp_r0_2 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x14)) = arg1;
        rGUI_zeroMemory(temp_r0_2, temp_r1);
    }
}
