/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0047ff5c(u8 *arg0, s32 arg1);
void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
s32 func_00323098(u8 *, s32, s32);
s32 strlen_00105564(s32);
extern P(void *) data_00c406a0;

typedef s32 VFn1C(u8 *, s32);
typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(u8 *);
void uIDStartMenuCommonEnter_vf58(u8 *self) {
    s32 temp_r6;
    u8 *temp_r5;
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    updateState_0054937c(self, 1.0f);
    LD(s32, self, 4) = (s32) (((LD(s32, self, 4) & ~0x03000000 & ~0xFF0000) | 0x20000) & ~0x4000);
    VCALL(self, 0x1C, VFn1C)(self, 1);
    func_0047ff5c(self, 0);
    temp_r0 = LDP(void *, self, 0xF8);
    if ((temp_r0 != NULL) && (temp_r0_2 = *temp_r0, (temp_r0_2 != NULL))) {
        temp_r0_3 = LDP(void, temp_r0_2, 0xF4);
        if ((temp_r0_3 != NULL) && (temp_r5 = LDP(u8, temp_r0_3, 0x18), (temp_r5 != NULL))) {
            temp_r6 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x69, 1);
            uDrawIDGUI_setVisible(temp_r5, 1);
            if (temp_r6 != 0) {
                func_00323098(temp_r5, temp_r6, strlen_00105564(temp_r6));
            } else {
                VCALL(temp_r5, 0x17, VFn17)(temp_r5);
            }
        }
    }
    LD(s32, self, 0x1EC) = 0;
}
