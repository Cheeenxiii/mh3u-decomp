#include "types.h"

extern f32 func_00a46ad4(f32);
extern f32 uCnsIK_calcSin(f32);

void func_007a8888(void *this, f32 *p, f32 val)
{
    f32 a;
    f32 b;
    f32 *r4 = p;

    a = func_00a46ad4(val);
    b = uCnsIK_calcSin(val);

    r4[6] = a;   /* 0x18 */
    r4[5] = b;   /* 0x14 */
    r4[0] = 1.0f;
    r4[1] = 0.0f;
    r4[2] = 0.0f;
    r4[3] = 0.0f;
    r4[4] = 0.0f;
    r4[7] = 0.0f; /* 0x1c */
    r4[8] = 0.0f; /* 0x20 */
    r4[9] = -a;   /* 0x24 */
    r4[10] = b;   /* 0x28 */
    r4[11] = 0.0f;/* 0x2c */
    r4[12] = 0.0f;/* 0x30 */
    r4[13] = 0.0f;/* 0x34 */
    r4[14] = 0.0f;/* 0x38 */
    r4[15] = 1.0f;/* 0x3c */
}
