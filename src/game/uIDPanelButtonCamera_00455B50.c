#include "types.h"
#include "ptr.h"

void uIDPanelButton_vf53(u8 *self);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(void **);
void uIDPanelButtonCamera_vf53(u8 *self_in) { u8 * self = self_in;
    s32 temp_r0;
    s32 temp_r0_2;
    void **temp_r4;
    void **temp_r5;

    uIDPanelButton_vf53(self);
    temp_r5 = LDP(void *, self, 0x340);
    if (temp_r5 != NULL) {
        temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x69);
        if (temp_r0 == 0) {
            VCALL(temp_r5, 0x17, VFn17)(temp_r5);
        } else {
            func_00323098(temp_r5, temp_r0, strlen_00105564());
        }
    }
    temp_r4 = LDP(void *, self, 0x344);
    if (temp_r4 != NULL) {
        temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x228);
        if (temp_r0_2 != 0) {
            func_00323098(temp_r4, temp_r0_2, strlen_00105564());
            return;
        }
        VCALL(temp_r4, 0x17, VFn17)(temp_r4);
    }
}
