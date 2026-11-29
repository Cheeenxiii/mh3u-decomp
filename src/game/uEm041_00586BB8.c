#include "types.h"
typedef struct R { u32 a, b, c; } R;
extern f32 func_00a46ad4(f32);
extern f32 uCnsIK_calcSin(f32);
extern void uEm041_rotateOfs(f32 *, u32);
extern void uEm041_rotatePos(f32 *, u32);
void uEm041_rotatePos_00586bb8(f32 *p, R *r)
{
    u16 a = (u16)r->c;
    f32 x = p[0];
    f32 y = p[1];
    f32 s = func_00a46ad4((f32)a * 6.2831855f * (1.0f / 65536.0f));
    f32 c = uCnsIK_calcSin((f32)a * 6.2831855f * (1.0f / 65536.0f));
    p[0] = c * x - s * y;
    p[1] = s * x + c * y;
    uEm041_rotateOfs(p, r->a);
    uEm041_rotatePos(p, r->b);
}
