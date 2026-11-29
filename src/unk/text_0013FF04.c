#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x68]; u32 flags; } Obj;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x68]; u32 f70; } C;
typedef struct { u8 pad[0x64]; u32 f74; u8 p2[0x1c]; P(C) f88; } S;
extern u32 data_00b34dd0;
static u32 *min(u32 *a, u32 *b) { return *b < *a ? b : a; }
void func_0013ff1c(S *self, u32 v) { if (self->f74 != v) { self->f74 = *min(&v, &data_00b34dd0); if (self->f88) self->f88->f70 |= 0x40000; } }
void setOwnerRecursive(u8 *arg0);
void func_00295068(Obj *self, s32 on);
void func_00295080(Obj *self, s32 on);

void func_0013ff04(Obj *self, s32 on)
{
    if (on)
        self->flags |= 8;
    else
        self->flags &= ~8;
}

