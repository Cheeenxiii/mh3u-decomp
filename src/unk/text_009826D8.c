#include "types.h"
#include "ptr.h"

typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x20]; u32 f; } S;
void setFlags_009826e8(void *self, S *o, u32 v) { o->f |= v; }

void func_009826d8(s32 arg0, u8 *arg1, s32 arg2) {
    LD(f32, arg1, 0x40) = (f32) arg2;
}

