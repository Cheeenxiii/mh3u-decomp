#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct A A; struct A { P(void) vt; P(void) strm; P(s8) buf; u32 pos; u32 size; u32 cap; };
extern s32 uSysIDLobby_readData(A *self);
static __inline s8 rd(A *self) { s8 v; if (self->size <= self->pos) { if (!uSysIDLobby_readData(self)) return 0; } v = self->buf[self->pos]; self->pos += 1; return v; }
u32 uSysIDLobby_readString(A *self, char *buf, u32 size) { u32 n = 0; s8 c = rd(self); if (c != 0) { size--; do { if (n < size) buf[n++] = c; c = rd(self); } while (c != 0); } buf[n] = 0; return n; }
