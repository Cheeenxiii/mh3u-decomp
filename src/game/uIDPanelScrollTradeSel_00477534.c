#include "types.h"
#include "ptr.h"

void disableObjects(u8 *self);
void uIDPanel_vf54(u8 *self);
typedef s32 VFn36(void *);
void uIDPanelScrollTradeSel_vf54(u8 *self) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, self + (var_r4 * 4), 0x3AC);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x36, VFn36)(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    temp_r0_2 = LDP(void *, self, 0x3BC);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x17, VFn36)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, self, 0x40C);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x17, VFn36)(temp_r0_3);
    }
    temp_r0_4 = LDP(void *, self, 0x410);
    if (temp_r0_4 != NULL) {
        VCALL(temp_r0_4, 0x17, VFn36)(temp_r0_4);
    }
    disableObjects(self + 0x354);
    uIDPanel_vf54(self);
}
