/* Not matching yet: equivalent code, a few instructions differ. */
/* name: cancel */
#include "types.h"

extern void func_0022d080(void *);
extern int hasExclusiveAccess(void *);
extern void software_interrupt(int);
extern u32 *DAT_0022d200;

void cancel(void *param_1, u32 *param_2)
{
    u32 *p;
    int iVar2;
    int iVar3;
    u32 uVar4;
    u32 uVar6;

    func_0022d080(param_1);
    uVar4 = *(u32 *)((u8 *)param_1 + 0x1c);
    uVar6 = *(u32 *)((u8 *)param_1 + 0x20);
    *param_2 = *(u32 *)((u8 *)param_1 + 0x18);
    param_2[1] = uVar4;
    param_2[2] = uVar6;
    iVar2 = 0;
    if (*(u8 *)((u8 *)param_1 + 0x10) != 0) {
        p = (u32 *)((u8 *)param_1 + 4);
        *(int *)((u8 *)param_1 + 0x14) = *(int *)((u8 *)param_1 + 0x14) - 1;
        iVar2 = *(int *)((u8 *)param_1 + 0xc) - 1;
        *(int *)((u8 *)param_1 + 0xc) = iVar2;
        if (iVar2 == 0) {
            *(u32 *)((u8 *)param_1 + 8) = 0;
            do {
                iVar3 = *p;
                iVar2 = -iVar3;
            } while (!hasExclusiveAccess(p));
            *p = iVar2;
            if (iVar3 != -1 && 0 < iVar2) {
                software_interrupt(0x22);
                return;
            }
        }
    }
}
