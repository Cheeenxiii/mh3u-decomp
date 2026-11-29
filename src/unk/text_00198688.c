typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef struct S S;
struct VT { void *f[0x1b]; u8 (*f6c)(S *, s32, s32, f32, f32, f32); void (*f70)(S *, u32, s32, s32, f32, f32, f32); };
struct S { struct VT *vt; char pad[0x218]; u32 f21c; char pad2[0xa40]; u32 fc60; char pad3[0x54]; u8 fcb8; };
void func_00198688(S *self, s32 a, s32 b, s32 c, f32 x, f32 y, s32 n, s32 e, u32 flags)
{
    u32 i;
    u32 *pf = &self->fc60;
    self->fc60 = flags;
    if (n < 0) {
        n = -n;
        *pf |= 2;
    }
    if (n > 0) n = (s32)((f32)n + 2.0f);
    for (i = 1; i < self->f21c; i++) self->vt->f70(self, i, 0xffff, 0, 0.0f, 0.0f, 1.0f);
    self->fcb8 = self->vt->f6c(self, c, 0, (f32)n, x, y);
}
