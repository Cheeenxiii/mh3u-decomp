/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105c08(s32 *);
s32 fatalPrintf_00107298(s32 *, s32 *);
s32 unlock_005a9774(s32, s32 *);
s32 func_00996154(u8 *, s32);
s32 func_00af1d08(s32);
extern s32 data_00b14c14;
extern s32 data_00d932f8;
extern s32 func_00995f50;
extern s32 func_00995f60;

void func_00995ed8(u8 *arg0) {
    s32 temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x165)) == 0) {
        return;
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x164)) != 0) {
        func_00996154(arg0, 0);
    }
    temp_r0 = func_00105c08(&func_00995f50);
    if (temp_r0 & 0x80000000 & 0x80000000) {
        if (func_00af1d08(temp_r0) != 0) {
            fatalPrintf_00107298(&data_00d932f8, &data_00b14c14);
        } else {
            unlock_005a9774(temp_r0, &func_00995f60);
        }
    }
    (*(u8 *)((u8 *)(arg0) + 0x165)) = 0U;
}
