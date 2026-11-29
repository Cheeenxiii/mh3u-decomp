typedef float f32;
typedef unsigned short u16;
typedef unsigned int u32;
extern f32 MtMath_sinF(f32);
extern f32 MtMath_cosF(f32);
extern void rotateVectorX_005866e0(f32 *p, u32 b);
extern void uEm041_rotatePos(f32 *p, u32 b);
void uEm041_rotateOfs_00586b2c(f32 *p, u32 *r)
{
    rotateVectorX_005866e0(p, r[0]);
    uEm041_rotatePos(p, r[1]);
    {
    u16 a = (u16)r[2];
    f32 x = p[0];
    f32 y = p[1];
    f32 s = MtMath_sinF((f32)a * 6.2831855f * (1.0f / 65536.0f));
    f32 c = MtMath_cosF((f32)a * 6.2831855f * (1.0f / 65536.0f));
    p[0] = c * x - s * y;
    p[1] = s * x + c * y;
    }
}
