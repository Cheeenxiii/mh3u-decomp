#include "types.h"
#include "ptr.h"

void uID_vf54(u8 *self);
typedef s32 VFn16(void *);
void uIDLobbyShoTrade3_vf54(u8 *self) {
    s32 var_r4;
    s32 var_r4_2;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, self + (var_r4 * 4), 0x1E8);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x16, VFn16)(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = 0;
    do {
        temp_r0_2 = LDP(void *, self + (var_r4_2 * 4), 0x214);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x17, VFn16)(temp_r0_2);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 8);
    uID_vf54(self);
}
