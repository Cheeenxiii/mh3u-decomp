/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: updateAnimation */

extern u32 DAT_00895bec[];
extern void *DAT_00895bf0;
extern void FUN_00590308(void *param);
extern void FUN_00898754(void *param_1, u32 param_2, s32 param_3);

void func_00895ad4(void *param_1, u32 param_2)
{
    switch (*(u32 *)((u8 *)DAT_00895bec + param_2)) {
    case 0:
    case 1:
        FUN_00898754(param_1, param_2, 1);
        ((u8 *)param_2)[1]++;
        return;
    case 2:
        FUN_00898754(param_1, param_2, 2);
        ((u8 *)param_2)[1]++;
        return;
    case 3:
        FUN_00898754(param_1, param_2, 3);
        ((u8 *)param_2)[1]++;
        return;
    case 5:
        FUN_00590308(DAT_00895bf0);
        FUN_00898754(param_1, param_2, 5);
        ((u8 *)param_2)[1]++;
        return;
    case 6:
        FUN_00898754(param_1, param_2, 6);
        ((u8 *)param_2)[1]++;
        return;
    case 7:
        FUN_00898754(param_1, param_2, 7);
        ((u8 *)param_2)[1]++;
        return;
    case 8:
        FUN_00898754(param_1, param_2, 8);
        ((u8 *)param_2)[1]++;
        return;
    default:
        return;
    }
}
