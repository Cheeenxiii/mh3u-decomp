#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef signed char s8;
typedef struct { u8 pad[0x1c8]; s8 f1c8; } Sub;
typedef struct { u8 pad[0x1d8]; Sub sub; } O;
typedef struct { u8 pad[0x14]; P(O) o; } Self;
static __inline Sub *get(Self *self) { if (self->o) return &self->o->sub; return 0; }
void func_00257628(Self *self, s32 v)
{
    Sub *s = get(self);
    if (s) {
        switch (v) {
        case 0: v = -1; s->f1c8 = v; break;
        case 1: s->f1c8 = v; break;
        }
    }
}
