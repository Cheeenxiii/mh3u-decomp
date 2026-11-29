#include "types.h"

extern void func_00846024(void *self, s32 a, s32 b);
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x97c]; f32 f; } P;
typedef struct { u8 pad[0x1a48]; P *p; } S;
static __inline void set(P **pp, f32 v) { (*pp)->f = v; }
void func_0085162c(S *self) { set(&self->p, 1.0f); }

void func_00851620(void *self)
{
    func_00846024(self, 8, 128);
}

s32 func_0085164c(s32 arg0) {
    if ((*(f32 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x7F4)) > 0.0f) {
        return 1;
    }
    return 0;
}
