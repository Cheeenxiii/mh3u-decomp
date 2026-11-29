#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x4]; P(void *) tbl; } Obj;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DDD8.cpp
typedef struct S0_57DDD8 S0_57DDD8;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DDD8;
struct S0_57DDD8 { char pad8[0x8]; u32 m8; };
u32 func_00a32574(S0_57DDD8* p) { return p->m8; }

void *func_00a32568(Obj *self, s32 i)
{
    return self->tbl[i];
}

