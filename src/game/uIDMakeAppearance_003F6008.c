#include "types.h"

void setString_00535ba4(u8 *self, u8 *arg1, u8 *arg2);
void setText_00535bec(s32 arg0, s32 arg1, s32 arg2);
void uID_vf54(u8 *self);
void uIDMakeAppearance_vf54(u8 *self) {
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r5;

    var_r5 = 0;
    do {
        var_r4 = 0;
loop_2:
        setString_00535ba4(self, (*(u8 **)((u8 *)((self + (var_r5 * 8) + (var_r4 * 4))) + 0x22C)), NULL);
        var_r4 += 1;
        if (var_r4 < 2U) {
            goto loop_2;
        }
        var_r5 += 1;
    } while (var_r5 < 8U);
    setText_00535bec((s32) self, (*(s32 *)((u8 *)(self) + 0x4A4)), 0);
    var_r4_2 = 0;
    do {
        setString_00535ba4(self, (*(u8 **)((u8 *)((self + (var_r4_2 * 4))) + 0x4F0)), NULL);
        var_r4_2 += 1;
    } while (var_r4_2 < 0xEU);
    setString_00535ba4(self, (*(u8 **)((u8 *)(self) + 0x528)), NULL);
    var_r4_3 = 0;
    do {
        setString_00535ba4(self, (*(u8 **)((u8 *)((self + (var_r4_3 * 4))) + 0x52C)), NULL);
        var_r4_3 += 1;
    } while (var_r4_3 < 2U);
    uID_vf54(self);
}
