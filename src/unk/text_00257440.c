typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0x645]; u8 f645; } Sub;
typedef struct { u8 pad[0x1d8]; Sub s; } O;
typedef struct { u8 pad[0x14]; O *f14; } A;
static __inline Sub *sub(A *self) { return self->f14 ? &self->f14->s : 0; }
void func_00257440(A *self, u8 v) {
    Sub *s = sub(self);
    if (s) s->f645 = v;
}
