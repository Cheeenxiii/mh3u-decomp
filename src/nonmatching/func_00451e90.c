/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* handleStateTransition */
u32 func_00451e90(s32 param_1, s32 param_2, s32 param_3, s32 param_4, u32 param_5, s32 param_6)
{
    u32 uVar1 = 0;
    if (*(s32 *)(param_4 + 0x68) == param_3) {
        switch (param_2) {
        case 2:
            if (param_6 == 0) {
                return 0;
            }
            func_00451170(param_1);
            return 0;
        case 3:
            if (param_6 != 0) {
                *(u32 *)(param_1 + 500) = 0;
            }
            break;
        case 4:
            if (param_6 != 0) {
                func_0051cb0c((u8 *)(param_1 + 0x1e8), (u8 *)param_4, 0);
            }
            goto lab_00451f30;
        case 5:
            if (param_6 != 0) {
                func_0051ca94((u8 *)(param_1 + 0x1e8), (u8 *)param_4);
            }
        lab_00451f30:
            *(u32 *)(param_1 + 500) = 0xf;
            break;
        case 7:
            *(u32 *)(param_1 + 500) = 0xf;
            uVar1 = param_5;
            break;
        }
        return uVar1;
    }
    if (param_2 != 5) {
        return 0;
    }
    func_00451170(param_1);
    return 0;
}
