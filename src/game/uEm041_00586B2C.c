typedef float f32;
typedef unsigned short u16;
typedef unsigned int u32;
extern f32 func_00a46ad4(f32);
extern f32 uCnsIK_calcSin(f32);
extern void uEm041_rotateOfs(f32 *p, u32 b);
extern void uEm041_rotatePos(f32 *p, u32 b);
void uEm041_rotateOfs_00586b2c(f32 *p, u32 *r)
{
    uEm041_rotateOfs(p, r[0]);
    uEm041_rotatePos(p, r[1]);
    {
    u16 a = (u16)r[2];
    f32 x = p[0];
    f32 y = p[1];
    f32 s = func_00a46ad4((f32)a * 6.2831855f * (1.0f / 65536.0f));
    f32 c = uCnsIK_calcSin((f32)a * 6.2831855f * (1.0f / 65536.0f));
    p[0] = c * x - s * y;
    p[1] = s * x + c * y;
    }
}
