/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00455748(u8 *arg0, s32 arg1);
void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
void uIDPanelButtonCamera_releaseCameraButton(u8 *arg0, s32 arg1);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;

typedef s32 VFn17(void *);
typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17_2(void **);
void func_0045566c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    u8 *var_r5;
    void **temp_r4;
    u8 *temp_r0;

    switch (arg2) {
    case 1:
        func_00455748(arg0, arg1);
        break;
    case 0:
        uIDPanelButtonCamera_releaseCameraButton(arg0, arg1);
        break;
    }
    temp_r0 = LDP(void, LDP(void, arg0, 0x324), 0xF4);
    if (temp_r0 != NULL) {
        var_r5 = LDP(u8, temp_r0, 0x14);
    } else {
        var_r5 = NULL;
    }
    if (arg1 == 0) {
        VCALL(LDP(void *, arg0, 0x344), 0x17, VFn17)(LDP(void *, arg0, 0x344));
        if (var_r5 != NULL) {
            uDrawIDGUI_setVisible(var_r5, 0);
        }
    } else {
        temp_r4 = LDP(void *, arg0, 0x344);
        temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x228);
        if (temp_r0_2 != 0) {
            func_00323098(temp_r4, temp_r0_2, strlen_00105564());
        } else {
            VCALL(temp_r4, 0x17, VFn17_2)(temp_r4);
        }
        if (var_r5 != NULL) {
            uDrawIDGUI_setVisible(var_r5, 1);
        }
    }
}
