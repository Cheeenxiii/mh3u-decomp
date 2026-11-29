/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect066.h"

/* name: updateEffect */
void uEffect066_vf16(uEffect066 *self)
{
    u32 uVar1;
    int *piVar2;
    u32 *p4 = (u32 *)((u8 *)self + 0x04);
    uVar1 = *p4;
    if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2 || (uVar1 & 7) == 1)) {
        *p4 = (uVar1 & 0xfffffff8) | 3;
    }
    {
        int **pp = (int **)((u8 *)self + 0xbc);
        piVar2 = (int *)**pp;
        if (piVar2 != (int *)0) {
            uVar1 = (u32)piVar2[1] & 7;
            if (uVar1 == 2 || uVar1 == 1) {
                ((void (*)(void))(((void **)piVar2[0])[16]))();
                **pp = 0;
            } else {
                **pp = 0;
            }
        }
    }
}
