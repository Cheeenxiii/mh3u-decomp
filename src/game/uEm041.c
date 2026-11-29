

typedef float f32;
typedef unsigned short u16;
extern f32 MtMath_sinF(f32);
extern f32 MtMath_cosF(f32);

void rotateVectorX_005866e0(f32 *p, unsigned int b)
{
    u16 a = (u16)b;
    f32 y = p[1];
    f32 z = p[2];
    f32 s = MtMath_sinF((f32)a * 6.2831855f * (1.0f / 65536.0f));
    f32 c = MtMath_cosF((f32)a * 6.2831855f * (1.0f / 65536.0f));
    p[1] = c * y - s * z;
    p[2] = s * y + c * z;
}

void uEm041_rotatePos(f32 *p, unsigned int b)
{
    u16 a = (u16)b;
    f32 x = p[0];
    f32 z = p[2];
    f32 s = MtMath_sinF((f32)a * 6.2831855f * (1.0f / 65536.0f));
    f32 c = MtMath_cosF((f32)a * 6.2831855f * (1.0f / 65536.0f));
    p[0] = c * x + s * z;
    p[2] = c * z - s * x;
}

void uEm041_rotatePos_005867cc(f32 *p, unsigned int b)
{
    u16 a = (u16)b;
    f32 x = p[0];
    f32 y = p[1];
    f32 s = MtMath_sinF((f32)a * 6.2831855f * (1.0f / 65536.0f));
    f32 c = MtMath_cosF((f32)a * 6.2831855f * (1.0f / 65536.0f));
    p[0] = c * x - s * y;
    p[1] = s * x + c * y;
}
