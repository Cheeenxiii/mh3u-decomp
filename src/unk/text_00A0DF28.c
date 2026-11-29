#include "ptr.h"


typedef int s32;
typedef struct { char pad[0x30]; s32 n; P(void) arr[1]; } Self;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_004BE2E0.cpp
typedef struct S0_4BE2E0 S0_4BE2E0;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_4BE2E0;
struct S0_4BE2E0 { char pad24[0x24]; u32 m24; };
u32 func_00a0df44(S0_4BE2E0* p) { return p->m24; }

void *getElement_00a0df28(Self *self, s32 i) {
    if (i < 0 || self->n <= i) return 0;
    return self->arr[i];
}

