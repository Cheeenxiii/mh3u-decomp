#include "types.h"
#include "ptr.h"

void uIDPanelButton_vf54(u8 *self);
typedef s32 VFn17(void *);
void uIDPanelButtonTradeSel_vf54(u8 *self) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    temp_r0 = LDP(void *, self, 0x338);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x17, VFn17)(temp_r0);
    }
    temp_r0_2 = LDP(void *, self, 0x33C);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x17, VFn17)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, self, 0x340);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x17, VFn17)(temp_r0_3);
    }
    temp_r0_4 = LDP(void *, self, 0x344);
    if (temp_r0_4 != NULL) {
        VCALL(temp_r0_4, 0x17, VFn17)(temp_r0_4);
    }
    temp_r0_5 = LDP(void *, self, 0x348);
    if (temp_r0_5 != NULL) {
        VCALL(temp_r0_5, 0x17, VFn17)(temp_r0_5);
    }
    uIDPanelButton_vf54(self);
}
