/* Not matching yet: equivalent code, a few instructions differ. */
/* updateX */
#include "types.h"

extern void func_0083d18c(int);
extern void func_008441c8(int);
extern void func_0083db24(int);
extern void func_0082fe88(int, int);
extern void func_00828828(int*, int, int, int);
extern void func_00852324(int);
extern void func_00839ea0(int, unsigned int*);
extern unsigned short func_0083cbf4(int);
extern void func_007faffc(int*, int);

void func_007f8d34(int *param_1)
{
    char cVar1;
    unsigned short uVar2;
    int *piVar4;

    func_0083d18c((int)param_1);
    func_008441c8((int)param_1);
    func_0083db24((int)param_1);
    piVar4 = param_1 + 0x692;
    cVar1 = *(char *)(*piVar4 + 5);
    if (cVar1 == '\0') {
        func_0082fe88((int)param_1, 1);
    }
    if (cVar1 == '\x01') {
        uVar2 = func_0083cbf4((int)param_1);
        if (uVar2 != 0) {
            func_00828828(param_1, 0x2b, 0, 0);
            *(char *)(*piVar4 + 5) = *(char *)(*piVar4 + 5) + '\x01';
        }
    }
    else if (cVar1 == '\x02') {
        func_00852324((int)param_1);
        func_00839ea0((int)param_1, (unsigned int *)(*piVar4 + 0x80));
        if (0 < *(int *)(*piVar4 + 0x268)) {
            *(float *)(*piVar4 + 0x268) = 0.0f;
        }
        uVar2 = func_0083cbf4((int)param_1);
        if (uVar2 != 0) {
            func_007faffc(param_1, 1);
        }
    }
    {
        int iVar3 = *piVar4;
        if (*(float *)(iVar3 + 0x3c) < *(float *)(iVar3 + 0x120)) {
            *(float *)(iVar3 + 0x3c) = *(float *)(iVar3 + 0x120);
        }
    }
}
