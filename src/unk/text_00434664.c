#include "types.h"

typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
extern u32 uIDPanelButtonArrow_vftable;
extern void *initState_00389498(void *);

void func_00434664(void **arg0, Args *arg1) {
    Args a;

    a = *arg1;
    (*(s32 (**)(void **, Args *))((u8 *)(*arg0) + 0x12C))(arg0, &a);
}

void *func_0043468c(void *param_1)
{
    u32 *p = (u32 *)initState_00389498(param_1);
    *p = (u32)&uIDPanelButtonArrow_vftable;
    return p;
}
