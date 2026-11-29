#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0x1d8]; u8 s[0x680]; u8 t[4]; } B;
typedef struct { u8 pad[0x14]; P(B) f14; } Self;
extern s32 func_00828560(void *);
extern void initStatusData(Self *, void *, s32, s32, s32);
static __inline u8 *sub(Self *self) { return self->f14 ? self->f14->s : 0; }
static void body(Self *self, void *o, s32 a, s32 b, s32 z) {
    u8 *s = sub(self);
    if (s == 0) return;
    s += 0x680;
    if (func_00828560(o) == 0) return;
    initStatusData(self, s, b, a, z);
}
void func_002576b4(Self *self, void *o, s32 a, s32 b) {
    body(self, o, a, b, 0);
}
