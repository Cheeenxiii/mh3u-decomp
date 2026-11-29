#include "ptr.h"


typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct N { u32 type:8; u32 flags:8; u32 rest:16; u8 p[8]; P(struct N) next; } N;
typedef struct { u8 pad[0xdc]; P(N) list; u8 p[0x24]; s32 f104; } Self;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_00416FAC.cpp
typedef struct S0_416FAC S0_416FAC;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_416FAC;
struct S0_416FAC { char padF4[0xF4]; u8 mF4; };
void func_003afcc0(S0_416FAC* p, u8 v) { p->mF4 = v; }

static __inline void mark(N *n) {
    for (; n; n = n->next) {
        u32 t = n->type;
        if (t == 4 || t == 5) { n->flags |= 0x10; n->flags |= 0x20; }
    }
}
void func_003afc58(Self *self, s32 *v) {

    if (*v == self->f104) return;
    self->f104 = *v;
    mark(self->list);
}

