typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { u8 f0, f1, f2; } O;
typedef struct { u8 pad[0x295]; u8 f295; u8 pad2[0x75b]; u8 f9f1; } Self;
extern void updateState_0054937c(Self *self, f32 x);
static void body(Self *self, O *o, s32 v)
{
    o->f1 = v;
    o->f2 = 0;
    self->f9f1 = 1;
    self->f295 = 2;
    updateState_0054937c(self, 0.0f);
}
void func_00391898(Self *self, O *o, s32 v) { if (o) body(self, o, v); }
