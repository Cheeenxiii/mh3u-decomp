/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00893008(s32, u8, u16);
s32 func_0089537c(s32, u8 *);

void func_00894078(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = func_00893008(arg0, (*(u8 *)((u8 *)(arg1) + 0)), (*(u16 *)((u8 *)(arg1) + 2)));
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 4)) == 2)) {
        (*(s32 *)((u8 *)(arg1) + 4)) = arg2;
        return;
    }
    func_00893008(arg0, (*(u8 *)((u8 *)(arg1) + 0)), (*(u16 *)((u8 *)(arg1) + 2)));
    func_0089537c(arg0, arg1);
}
