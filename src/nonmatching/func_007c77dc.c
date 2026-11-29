/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateStateMachine */
#include "types.h"

extern void func_0083d18c(int);
extern unsigned short func_0083cbf4(int);
extern void func_0082fe88(int, int);
extern void func_00828828(int *, int, int, int);
extern void setState_0082a06c(int *, int, int);
extern int func_00844100(int);
extern void func_008345f8(int, int);

void func_007c77dc(int *param_1)
{
    int *piVar3;
    unsigned short uVar2;
    int iVar4;

    func_0083d18c((int)param_1);
    piVar3 = param_1 + 0x692;
    iVar4 = *(char *)(*piVar3 + 5);
    if (iVar4 <= 4)
    {
        switch (iVar4)
        {
        case 0:
            *(char *)(*piVar3 + 5) = 1;
            func_0082fe88((int)param_1, 0);
            break;
        case 1:
            uVar2 = func_0083cbf4((int)param_1);
            if (uVar2 != 0)
            {
                func_00828828(param_1, 0x1b, 0, 0xb0);
                *(char *)(*piVar3 + 5) = *(char *)(*piVar3 + 5) + 1;
            }
            break;
        case 2:
            uVar2 = func_0083cbf4((int)param_1);
            if (uVar2 != 0)
            {
                func_00828828(param_1, 0x1b, 0, 0xb0);
                *(char *)(*piVar3 + 5) = *(char *)(*piVar3 + 5) + 1;
            }
            break;
        case 3:
            uVar2 = func_0083cbf4((int)param_1);
            if (uVar2 != 0)
            {
                *(char *)(*piVar3 + 5) = *(char *)(*piVar3 + 5) + 1;
                func_00828828(param_1, 0x1c, 0, 0);
                if (func_00844100((int)param_1))
                {
                    func_008345f8((int)param_1, 500);
                }
                else
                {
                    func_008345f8((int)param_1, 300);
                }
            }
            break;
        case 4:
            uVar2 = func_0083cbf4((int)param_1);
            if (uVar2 != 0)
            {
                setState_0082a06c(param_1, 7, 1);
            }
            break;
        }
    }
    return;
}
