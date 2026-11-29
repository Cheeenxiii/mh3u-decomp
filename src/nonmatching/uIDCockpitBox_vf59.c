/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002fa0e4(u8 *);
s32 func_005269dc(u8 *);
s32 func_005334ac(u8 *);
s32 func_00534e2c(u8 *);
s32 func_0058e1e0(s32, s32);
extern s32 data_00c3b978;
extern u8 *data_00c406a0;

void uIDCockpitBox_vf59(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(data_00c406a0) + 0x36C));
    if (temp_r0 != NULL) {
        if (((*(u8 *)((u8 *)(temp_r0) + 0x1D2)) == 0) || (func_0058e1e0(data_00c3b978, 1) != 0)) {
            if ((*(u8 *)((u8 *)(arg0) + 0x2F0)) != 0) {
                func_005269dc(data_00c406a0);
                func_005334ac(data_00c406a0);
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xD8))(arg0);
                (*(u8 *)((u8 *)(arg0) + 0x2F0)) = 0U;
                (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(data_00c406a0) + 0))) + 0x90))(data_00c406a0, 0);
            }
        } else {
            if ((*(u8 *)((u8 *)(arg0) + 0x2F0)) == 0) {
                func_00534e2c(data_00c406a0);
                (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(data_00c406a0) + 0))) + 0x90))(data_00c406a0, 1, 5);
            }
            func_002fa0e4(arg0);
        }
    }
}
