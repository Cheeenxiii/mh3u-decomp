typedef unsigned short u16; typedef unsigned int u32; typedef float f32;
typedef union { f32 m[4][4]; struct { f32 f[16]; } a; } M44;
extern M44 data_00d69568;
extern f32 func_00a46ad4(f32);
extern f32 uCnsIK_calcSin(f32);
extern void mulMatrix_00586874(M44 *, M44 *);
#define R(i) o->a.f[i] = s->a.f[i]; o->a.f[i+1] = s->a.f[i+1]; o->a.f[i+2] = s->a.f[i+2]; o->a.f[i+3] = s->a.f[i+3];
static __inline void cp(M44 *o, const M44 *s) { R(0) R(4) R(8) R(12) }
static __inline f32 rad(u16 a) { return (f32)a * 6.2831855f * (1.0f / 65536.0f); }

void calcRotationMatrix_00585558(u32 b, M44 *out) {
    M44 m; f32 s, c;
    cp(&m, &data_00d69568);
    s = func_00a46ad4((f32)(u16)b * 6.2831855f * (1.0f / 65536.0f));
    c = uCnsIK_calcSin((f32)(u16)b * 6.2831855f * (1.0f / 65536.0f));
    m.m[1][1] = c; m.m[1][2] = s; m.m[2][1] = -s; m.m[2][2] = c;
    mulMatrix_00586874(out, &m);
}
