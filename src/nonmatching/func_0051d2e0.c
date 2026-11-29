/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 convertWeaponTypeId(u8 *self, s32 arg1, s32 arg2);
void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
s32 func_00323098(u8 *, s32, s32);
s32 strlen_00105564();
extern P(u8) data_00c40738;

typedef s32 VFn17(u8 *);
void func_0051d2e0(u8 *arg0, u8 *arg1) {
    s32 temp_r0;

    if ((arg0 != NULL) && (arg1 != NULL)) {
        temp_r0 = convertWeaponTypeId(data_00c40738, (s32) (LD(u8, arg1, 0)), (s32) (LD(u16, arg1, 2)));
        if (temp_r0 != 0) {
            func_00323098(arg0, temp_r0, strlen_00105564());
        } else {
            VCALL(arg0, 0x17, VFn17)(arg0);
        }
        uDrawIDGUI_setVisible(arg0, 1);
    }
}
