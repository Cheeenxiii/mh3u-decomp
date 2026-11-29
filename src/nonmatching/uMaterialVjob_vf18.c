/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct { s32 f33c; s32 f340; s32 f344; float f348, f34c, f350; u32 fl; } Sub;
typedef struct { u8 pad[0x33c]; Sub s; } Self;
static __inline void fin(Sub *s, u32 f) {  s->f33c = -1;
    s->f344 = 0;
    s->fl = f & ~7; }
void uMaterialVjob_vf18(Self *self)
{
u32 f = self->s.fl; s32 one = 1; self->s.f340 = one;
    self->s.f348 = 0.0f;
    self->s.f34c = 0.0f;
    self->s.f350 = 1.0f; fin(&self->s, f);
}
