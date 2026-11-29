/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105c08(s32 *);
s32 fatalPrintf_00107298(s32 *, s32 *);
s32 unlock_005a9774(s32, s32 *);
s32 func_00af1d08(s32);
extern s32 data_00b14b64;
extern s32 data_00d932f8;
extern s32 func_0099622c;
extern s32 func_00996240;

void showErrorMessage(u8 *arg0) {
    s32 temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x166)) == 0) {
        return;
    }
    temp_r0 = func_00105c08(&func_0099622c);
    if (temp_r0 & 0x80000000 & 0x80000000) {
        if (func_00af1d08(temp_r0) != 0) {
            fatalPrintf_00107298(&data_00d932f8, &data_00b14b64);
        } else {
            unlock_005a9774(temp_r0, &func_00996240);
        }
    }
    (*(u8 *)((u8 *)(arg0) + 0x166)) = 0U;
}
