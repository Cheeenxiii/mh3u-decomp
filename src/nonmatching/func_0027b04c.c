/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyTop.h"

extern void **DAT_0027b0f8;
extern void **DAT_0027b0fc;

extern void FUN_0059d608(void *);
extern int FUN_00a2dd74(void *, int);
extern void FUN_00140a0c(int, int, int);
extern void FUN_00526558(void *, int);

/* name: closeLobby */
void func_0027b04c(uIDLobbyTop *this)
{
    u32 i;
    int *p;
    int iVar2;
    void **pp;
    int eight;

    if (*(u8 *)((char *)this + 0x780) >= 4) {
        return;
    }

    pp = DAT_0027b0f8;
    FUN_0059d608(*pp);

    eight = 8;
    for (i = 0; i < 4; i++) {
        p = *(int **)((char *)this + i * 4 + 0x218);
        if (p != 0) {
            iVar2 = FUN_00a2dd74(this, *(int *)((char *)p + 0xfc));
            if (iVar2 != 0) {
                FUN_00140a0c(iVar2, eight, 0);
            }
        }
    }

    *(u8 *)((char *)this + 0x780) = 0xff;
    {
        u16 *hp = (u16 *)((char *)*pp + 0x46);
        *hp = *hp & ~4;
    }
    *(u16 *)((char *)this + 0x78c) = 4;
    *(u16 *)((char *)this + 0x78a) = 1;
    FUN_00526558(*DAT_0027b0fc, 0);
}
