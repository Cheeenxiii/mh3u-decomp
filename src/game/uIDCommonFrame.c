#include "types.h"
#include "ptr.h"

void disableObjects(u8 *self);
void uID_vf54(u8 *self);
typedef s32 VFn16(void *);
void uIDCommonFrame_vf54(u8 *self) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r6;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    var_r4 = 0;
    LD(s32, self, 0x15C) = 0x19000;
    do {
        temp_r0 = LDP(void *, self + (var_r4 * 4), 0x3B4);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x16, VFn16)(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    var_r4_2 = 0;
    do {
        temp_r0_2 = LDP(void *, self + (var_r4_2 * 4), 0x3C4);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x17, VFn16)(temp_r0_2);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    var_r6 = 0;
    do {
        var_r4_3 = 0;
loop_10:
        temp_r0_3 = LDP(void *, self + (var_r6 * 0x2C) + (var_r4_3 * 4), 0x400);
        if (temp_r0_3 != NULL) {
            VCALL(temp_r0_3, 0x17, VFn16)(temp_r0_3);
        }
        var_r4_3 += 1;
        if (var_r4_3 < 0xB) {
            goto loop_10;
        }
        var_r6 += 1;
    } while (var_r6 < 2);
    disableObjects(self + 0x250);
    uID_vf54(self);
}
