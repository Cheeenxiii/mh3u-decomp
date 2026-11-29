typedef unsigned char u8; typedef unsigned int u32;
typedef struct { void *vt; void *f4; u8 pad[0x134]; u32 f13c; } Self;
extern void findGlyphIndex(void *p, int a);
void func_0051b87c(Self *self, int a) { if ((self->f13c & 0x20) && self->f4) findGlyphIndex(self->f4, a); }
