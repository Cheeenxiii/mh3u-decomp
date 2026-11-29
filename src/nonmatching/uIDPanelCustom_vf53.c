/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00389b38(u8 *arg0, s32 arg1, s32 arg2);
void uIDPanelCustom_reset(u8 *arg0);
void uIDPanel_vf53(u8 *self);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;

typedef s32 VFn1C(u8 *, s32);
typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(void **);
void uIDPanelCustom_vf53(u8 *self) {
    s32 temp_r0;
    s32 var_r4;
    void **temp_r6;
    u8 *temp_r0_2;

    VCALL(self, 0x1C, VFn1C)(self, 1);
    uIDPanel_vf53(self);
    uIDPanelCustom_reset(self);
    func_00389b38(self, 0, (s32) (self + 0x800 + 0x92));
    var_r4 = 0;
    do {
        temp_r6 = LDP(void *, self + (var_r4 * 4), 0x390);
        if (temp_r6 != NULL) {
            temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x89, 0x4E);
            if (temp_r0 != 0) {
                func_00323098(temp_r6, temp_r0, strlen_00105564());
            } else {
                VCALL(temp_r6, 0x17, VFn17)(temp_r6);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 7);
    temp_r0_2 = LDP(void, self, 0xA68);
    if (temp_r0_2 != NULL) {
        LD(u8, temp_r0_2, 0x1C) = (u8) (LD(u8, temp_r0_2, 0x1C) | 2);
    }
}
