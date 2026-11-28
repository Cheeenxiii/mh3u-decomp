/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004849ec(s32, s32);
s32 func_00564810(s32, s32);

void func_004847f0(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x17104));
    if (temp_r0 != 0) {
        func_00564810(temp_r0, 1);
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x17108));
    if (temp_r0_2 != 0) {
        func_00564810(temp_r0_2, 1);
    }
    temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x1710C));
    if (temp_r0_3 != 0) {
        func_00564810(temp_r0_3, 1);
    }
    temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x170BC));
    if (temp_r0_4 != 0) {
        func_00564810(temp_r0_4, 1);
    }
    temp_r0_5 = (*(s32 *)((u8 *)(arg0) + 0x170D8));
    if (temp_r0_5 != 0) {
        func_00564810(temp_r0_5, 1);
    }
    temp_r0_6 = (*(s32 *)((u8 *)(arg0) + 0x170C0));
    if (temp_r0_6 == 0) {
        return;
    }
    func_00564810(temp_r0_6, 1);
    func_004849ec((*(s32 *)((u8 *)(arg0) + 0x170C0)), 3);
}
