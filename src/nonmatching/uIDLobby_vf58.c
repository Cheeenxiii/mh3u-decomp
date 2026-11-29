/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobby.h"

extern void FUN_00974db8(uIDLobby *);
extern void FUN_00974e84(uIDLobby *);
extern void FUN_0054937c(uIDLobby *);
extern void FUN_00975d7c(uIDLobby *);
extern u32 FUN_00525ea0(void *);
extern u32 FUN_00523bf4(void *);
extern void **DAT_00974fa0;

/* name: updateLobbyState */
void uIDLobby_vf58(uIDLobby *this)
{
    s32 state;
    s32 subState;
    void **piVar1;

    state = *(s32 *)((u8 *)this + 0x17c);

    if (*(s32 *)((u8 *)this + 0x15c) == 0)
    {
        subState = 0;
        if (state == 10)
        {
            subState = *(s32 *)((u8 *)this + 0x180);
        }
        if (state != 10 || subState != 3)
        {
            *(u32 *)((u8 *)this + 0x15c) = 0x1000;
        }
    }

    if (state == 15)
    {
        if (*(s32 *)((u8 *)this + 0x180) == 0)
        {
            FUN_00974db8(this);
        }
        else if (*(s32 *)((u8 *)this + 0x180) == 1)
        {
            FUN_00974e84(this);
        }
    }
    else if (state < 15)
    {
        if (state == 7 || state == 10)
        {
            FUN_0054937c(this);
            *(u32 *)((u8 *)this + 4) &= 0xFFFFBFFF;
            (*(void (**)(uIDLobby *, s32))((u8 *)*(u8 **)this + 0x70))(this, 0);
        }
    }
    else if (state != 23 && state == 30)
    {
        FUN_00975d7c(this);
    }

    piVar1 = DAT_00974fa0;
    *(u32 *)((u8 *)this + 0x25c) = FUN_00525ea0(*piVar1);
    *(u32 *)((u8 *)this + 0x258) = FUN_00523bf4(*piVar1);
}
