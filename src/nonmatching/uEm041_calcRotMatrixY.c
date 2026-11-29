/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct M { f32 m[4][4]; } M;
extern f32 MtMath_sinF(f32);
extern f32 uCnsIK_calcSin(f32);
void uEm041_calcRotMatrixY(u32 b, M *m)
{
    u16 a = (u16)b;
    f32 y0 = m->m[0][1];
    f32 s = MtMath_sinF((f32)a * 6.2831855f * (1.0f / 65536.0f));
    f32 c = uCnsIK_calcSin((f32)a * 6.2831855f * (1.0f / 65536.0f));
    f32 y1 = m->m[1][1];
    f32 y2 = m->m[2][1];
    f32 z2 = m->m[2][2];
    f32 z0 = m->m[0][2];
    f32 z1 = m->m[1][2];
    m->m[0][1] = c * y0 - s * z0;
    m->m[0][2] = s * y0 + c * z0;
    m->m[1][1] = c * y1 - s * z1;
    m->m[1][2] = s * y1 + c * z1;
    m->m[2][1] = c * y2 - s * z2;
    m->m[2][2] = s * y2 + c * z2;
}
