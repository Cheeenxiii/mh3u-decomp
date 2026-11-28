/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005085e0();
s32 func_0050865c();
s32 func_00ac330c();
extern s32 data_00d8c560;

void addEntry_00ac0194(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r3;
    u8 *temp_r4;
    s32 temp;

    temp_r4 = *(u8 **)((u8 *)(&data_00d8c560) + 0x9C);
    temp = *(s32 *)((u8 *)(temp_r4) + 0x20);
    temp_r3 = (u8 *)(*(s32 *)((u8 *)(temp_r4) + 0x18) + (temp * 0x1C));
    *(s8 *)(temp_r3 + 0) = 0;
    *(s32 *)(temp_r3 + 4) = arg0;
    *(s32 *)(temp_r3 + 8) = arg1;
    *(s32 *)(temp_r3 + 0xC) = arg2;
    func_005085e0();
    *(s32 *)((u8 *)(temp_r4) + 0x20) = temp + 1;
    if (*(s32 *)((u8 *)(&data_00d8c560) + 0xA0) == (s32) temp_r4) {
        if (*(u8 *)((u8 *)(&data_00d8c560) + 0x12) != 0) {
            if (*(u8 *)((u8 *)(&data_00d8c560) + 0x11) == 0) {
                *(u8 *)((u8 *)(&data_00d8c560) + 0x11) = 1;
                func_00ac330c();
            }
        }
    }
    func_0050865c();
}
