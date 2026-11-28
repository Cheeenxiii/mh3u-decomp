#include "types.h"

s32 func_00530ac0();
extern void updateModel_00531c84(void *p);
extern void func_00531e10(void *p);

void func_005260f0(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_00530ac0();
    }
}

void func_00526104(void *param_1)
{
    void *p = *(void **)((char *)param_1 + 0x38);
    if (p != 0)
        updateModel_00531c84(p);
}

void func_00526118(void *param_1)
{
    void *p = *(void **)((char *)param_1 + 0x38);
    if (p != 0)
        func_00531e10(p);
}
