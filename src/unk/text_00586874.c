#include "types.h"
#include "ptr.h"

typedef struct M { f32 m[4][4]; } M;
static __inline f32 cv(u32 a) { return (f32)(u16)a * 6.2831855f * 1.5258789e-05f; }

void mulMatrix_00586874(M *a, const M *b)
{
    s32 i, j;
    f32 t[3][3];
    for (j = 0; j < 3; j++)
        for (i = 0; i < 3; i++)
            t[i][j] = a->m[0][j] * b->m[i][0] + a->m[1][j] * b->m[i][1] + a->m[2][j] * b->m[i][2];
    for (j = 0; j < 3; j++)
        for (i = 0; i < 3; i++)
            a->m[i][j] = t[i][j];
}

void copy_00586958(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0));
    LD(s32, arg0, 0x10) = (s32) (LD(s32, arg1, 0x10));
    LD(s32, arg0, 0x20) = (s32) (LD(s32, arg1, 0x20));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, arg0, 0x14) = (s32) (LD(s32, arg1, 0x14));
    LD(s32, arg0, 0x24) = (s32) (LD(s32, arg1, 0x24));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 8));
    LD(s32, arg0, 0x18) = (s32) (LD(s32, arg1, 0x18));
    LD(s32, arg0, 0x28) = (s32) (LD(s32, arg1, 0x28));
}

void func_005869a4(u32 *a, f32 *o)
{
    o[0] = cv(a[0]);
    o[1] = cv(a[1]);
    o[2] = cv(a[2]);
}
