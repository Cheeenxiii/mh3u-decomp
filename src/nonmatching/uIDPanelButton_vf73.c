/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleButtonState */
#include "game/uIDPanelButton.h"
#include "types.h"

extern void FUN_00140a0c(int, int, int);
extern int FUN_00a17264(int);
extern u32 DAT_00388f58;

void uIDPanelButton_vf73(uIDPanelButton *this)
{
    int iVar1;
    int iVar3;
    u32 uVar2;
    int r5_val;

    if (((*(u32 *)((char *)this + 0x298) & 2) != 0) || (iVar1 = FUN_00a17264((int)this), iVar1 != 1))
    {
        uVar2 = *(u32 *)((char *)this + 0x17c);
        if ((uVar2 == 0xd) && (((u8 *)this)[0x320] == 1) && (*(int *)((char *)this + 0x2a8) != 0))
        {
            FUN_00140a0c(*(int *)((char *)this + 0x2a8), 1, 0);
        }
        if (*(int *)((char *)this + 0x2b8) != 0)
        {
            (**(void (***)(void *, int, int))this)(this, *(int *)((char *)this + 0x2b8), 1);
        }
        if ((*(u32 *)((char *)this + 0x298) & 1) == 0)
        {
            iVar1 = FUN_00a17264((int)this);
            iVar3 = *(int *)((char *)this + 0x2a8);
            if (iVar1 == 0)
            {
                if (iVar3 != 0)
                {
                    if (*(int *)(iVar3 + 0xc) != 2)
                    {
                        iVar1 = *(int *)((char *)this + 0x2c4);
                        if (iVar1 != 0)
                        {
                            (**(void (***)(void *, int, int))this)(this, iVar1, 1);
                        }
                    }
                    FUN_00140a0c(iVar3, 2, 0);
                }
                *(u32 *)((char *)this + 0x2b4) = DAT_00388f58;
            }
            else if (iVar3 != 0)
            {
                if (*(int *)(iVar3 + 0xc) != 0x24)
                {
                    iVar1 = *(int *)((char *)this + 0x2c8);
                    if (iVar1 != 0)
                    {
                        (**(void (***)(void *, int, int))this)(this, iVar1, 1);
                    }
                }
                FUN_00140a0c(iVar3, 0x24, 0);
            }
        }
    }
}
