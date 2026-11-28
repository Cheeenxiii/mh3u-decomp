#include "types.h"

u8 *func_00893008(s32, u8, u16);
s32 func_0089537c(s32, u8 *);

s32 insertNode_00894cd4(s32 arg0, u8 *arg1) {
    u8 *temp_r0;

    temp_r0 = func_00893008(arg0, (*(u8 *)((u8 *)(arg1) + 0)), (*(u16 *)((u8 *)(arg1) + 2)));
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 4)) == 2)) {
        return 1;
    }
    func_00893008(arg0, (*(u8 *)((u8 *)(arg1) + 0)), (*(u16 *)((u8 *)(arg1) + 2)));
    func_0089537c(arg0, arg1);
    return 0;
}
