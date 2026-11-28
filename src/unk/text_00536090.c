#include "types.h"

extern void uDrawIDGUI_setVisible(u32 a, u32 *b);



void func_00536090(u32 param_1, u32 param_2, u32 *param_3)
{
    if (param_2 == 0)
        return;
    uDrawIDGUI_setVisible(param_2, param_3);
}
