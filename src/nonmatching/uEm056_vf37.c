/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm056.h"

extern u32 DAT_007f10c8[5];
extern int DAT_007f10cc[];
extern void **DAT_007f10d0;
extern void **DAT_007f10d4;

extern void FUN_00876b70(int **param_1, u8 param_2);
extern u32 FUN_00165e60(void *param_1, int *param_2);
extern int FUN_0010d8b4(int *param_1);

typedef void (*uEm056VirtualFn)(void *param_1, int *param_2);

/* name: setModel */
void uEm056_vf37(uEm056 *this, int param_1, int param_2, int *param_3)
{
    int *local_10;
    int *piVar4;
    u32 *puVar1;
    u32 value;

    puVar1 = DAT_007f10c8;
    ((u32 *)this)[0] = puVar1[0];
    ((u32 *)this)[1] = puVar1[1];
    ((u32 *)this)[2] = puVar1[2];
    ((u32 *)this)[3] = puVar1[3];
    ((u32 *)this)[4] = puVar1[4];

    local_10 = param_3;
    ((void (*)(int **, u8, int))FUN_00876b70)(
        &local_10, *(u8 *)(*(int *)(param_1 + 0x1a48) + 3), param_2);

    if (local_10 == 0)
    {
        piVar4 = DAT_007f10cc;
    }
    else
    {
        piVar4 = local_10 + 2;
    }

    ((u32 *)this)[0] = FUN_00165e60(*DAT_007f10d0, piVar4);

    if ((local_10 != 0) && (FUN_0010d8b4(local_10) == 0))
    {
        (*(uEm056VirtualFn *)(*(u32 **)*DAT_007f10d4 + 0x2c / 4))(
            *DAT_007f10d4, local_10);
    }

    if (param_2 == 0x27)
    {
        value = 1;
    }
    else
    {
        if (param_2 != 0x31)
        {
            return;
        }
        value = 2;
    }

    ((u32 *)this)[2] = value;
}
