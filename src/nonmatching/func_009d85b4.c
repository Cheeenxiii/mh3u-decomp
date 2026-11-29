/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uShell025.h"

extern void FUN_0086e9c0(uShell025 *self, s32 a, s32 b, u8 c, s32 d, s32 e, f32 f);
extern void FUN_009826e8(void *a, void *b, s32 c);
extern void FUN_009d8ac0(uShell025 *self);
extern void *DAT_009d866c;

/* name: updateAnimation */
void func_009d85b4(uShell025 *self)
{
    s32 *p;
    s32 *q;

    *(u8 *)((u8 *)(*(s32 **)((u8 *)self + 0x4c8)) + 0x6d) = 0;

    q = *(s32 **)((u8 *)self + 0x424);
    if (q != 0)
    {
        p = *(s32 **)((u8 *)self + 0x428);
    }

    if (q != 0 && p != 0)
    {
        FUN_0086e9c0(
            self,
            q[25],
            p[25],
            *(u8 *)((u8 *)(*(s32 **)((u8 *)self + 0x30)) + 2),
            0xf,
            1,
            1.0f
        );
    }

    if (*(u8 *)((u8 *)(*(s32 **)((u8 *)self + 0x30)) + 2) == 0x1e ||
        *(u8 *)((u8 *)(*(s32 **)((u8 *)self + 0x30)) + 2) == 0x1f)
    {
        FUN_009826e8(
            DAT_009d866c,
            (u8 *)(*(s32 **)((u8 *)self + 0x30)) + 0xa8,
            0
        );
    }
    else
    {
        FUN_009826e8(
            DAT_009d866c,
            (u8 *)(*(s32 **)((u8 *)self + 0x30)) + 0xa8,
            0x18
        );
    }

    FUN_009d8ac0(self);

    p = *(s32 **)((u8 *)self + 0x30);
    (*(s32 **)((u8 *)self + 0x4c8))[18] = p[59];
}
