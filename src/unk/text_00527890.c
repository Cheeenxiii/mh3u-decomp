#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x3c]; P(void) f34; } Obj;
extern void func_0052dec0(void *o, s32 a, s32 b, s32 c, s32 d);
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x24]; P(void) a[13]; } S;
extern void func_0052891c(void *);
static __inline void rel(S *self, u32 i) { if (i < 0xd) { if (self->a[i]) func_0052891c(self->a[i]); } }
void releaseAll_005278ac(S *self) { u32 i; for (i = 0; i < 0xd; i++) rel(self, i); }

void func_00527890(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        func_0052dec0(self->f34, a, b, c, d);
}

