

typedef int s32; typedef unsigned char u8; typedef unsigned short u16; typedef float f32;
typedef struct { s32 p; s32 adj; } PMF;
typedef struct { PMF a, b; } G;
typedef struct { s32 f0; u16 f4; u16 f6; s32 f8; s32 fc; u8 p10[4]; f32 f14; u8 p18[4]; PMF a; PMF b; s32 f2c, f30, f34; } Self;
extern G data_00b02de0;
typedef union { f32 f; unsigned int u; } FU;
extern G data_00b14914;

void func_0013c6c0(Self *self, s32 a, s32 b, s32 c, s32 d, FU f) {
    self->f0 = b;
    self->f4 = 2;
    self->f6 = d;
    self->f8 = a;
    self->fc = c;
    self->f14 = f.f;
    self->a = data_00b02de0.a;
    self->b = data_00b02de0.b;
    self->f2c = 0;
    self->f30 = 0;
    self->f34 = 0;
}

void init_0013c718(Self *self, s32 a, s32 b, s32 c, s32 d, FU f) {
    self->f0 = b;
    self->f4 = 3;
    self->f6 = d;
    self->f8 = a;
    self->fc = c;
    self->f14 = f.f;
    self->a = data_00b14914.a;
    self->b = data_00b14914.b;
    self->f2c = 0;
    self->f30 = 0;
    self->f34 = 0;
}
