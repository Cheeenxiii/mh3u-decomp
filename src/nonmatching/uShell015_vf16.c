/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uShell015.h"

/* name: updateShellState */
void uShell015_vf16(uShell015 *this)
{
    int *piVar1;
    int ***p;
    u32 uVar2;
    u32 uVar3;
    s32 iVar4;

    p = (int ***)((u8 *)this + 0x488);
    uVar3 = 0;
    do
    {
        iVar4 = uVar3 * 4 + 4;
        piVar1 = *(int **)((u8 *)*p + iVar4);
        if (piVar1 != 0)
        {
            uVar2 = piVar1[1] & 7;
            if (uVar2 == 2 || uVar2 == 1)
            {
                if (uVar2 == 2 || uVar2 == 1)
                {
                    (*(void (**)(int *))((void **)*piVar1)[16])(piVar1);
                    *(int **)((u8 *)*p + iVar4) = 0;
                }
            }
            else
            {
                *(int **)((u8 *)*p + iVar4) = 0;
            }
        }
        uVar3 = uVar3 + 1;
    }
    while (uVar3 < 2);

    uVar3 = *(u32 *)((u8 *)this + 4);
    if (((uVar3 & 0x2000) >> 13) == 0 &&
        ((uVar3 & 7) == 2 || (uVar3 & 7) == 1))
    {
        *(u32 *)((u8 *)this + 4) = (uVar3 & 0xFFFFFFF8) | 3;
    }
}
