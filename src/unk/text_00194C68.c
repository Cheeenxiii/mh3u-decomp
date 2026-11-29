#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0xf4]; P(void *) tbl; } Obj;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057D20C.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
int func_00194c74() { return 128; }

void *func_00194c68(Obj *self, s32 i)
{
    return self->tbl[i];
}

