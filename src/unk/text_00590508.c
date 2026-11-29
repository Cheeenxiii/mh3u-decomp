typedef float f32; typedef unsigned char u8;
typedef struct { u8 pad[0x14]; f32 f14, f18; } Self;
extern void func_00585ef0(void *, f32, f32);
void func_00590508(Self *self, void *o)
{
    func_00585ef0(o, self->f14 * 0.5f, self->f18 * 0.5f);
}
