#include "types.h"
#include "ptr.h"

typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x70]; u32 f70; } C;
typedef struct { u8 pad[0x74]; u32 f74; u8 p2[0x10]; P(C) f88; } S;
extern u32 data_00b34b4c;
static u32 *min(u32 *a, u32 *b) { return *b < *a ? b : a; }
void func_00294fe4(S *self, u32 v) { if (self->f74 != v) { self->f74 = *min(&v, &data_00b34b4c); if (self->f88) self->f88->f70 |= 0x20000; } }
typedef struct Obj { u8 pad[0x70]; u32 flags; } Obj;

void setOwnerRecursive(u8 *arg0) {
    u8 *temp_r4;

    temp_r4 = *(void **)(arg0 + 0x80);
    if (temp_r4 != NULL) {
        do {
            *(void **)(temp_r4 + 0x88) = arg0;
            setOwnerRecursive(temp_r4);
            temp_r4 = *(void **)(temp_r4 + 0x84);
        } while (temp_r4 != NULL);
    }
}

void func_00295068(Obj *self, s32 on)
{
    if (on)
        self->flags |= 512;
    else
        self->flags &= ~512;
}

void func_00295080(Obj *self, s32 on)
{
    if (on)
        self->flags |= 256;
    else
        self->flags &= ~256;
}
