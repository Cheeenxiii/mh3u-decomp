#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { s32 a, b, c; } K;
typedef struct { s32 f0; s32 f4[1]; } T;
typedef struct { u8 pad[0x18]; P(void) f18; } R;
typedef struct { u8 pad[0x18]; s32 f18; s32 f1c; K k; u8 pad2[8]; s32 f34; u8 pad3[8]; P(T) f40; } S;
extern P(void) data_00ca891c;
extern R *func_0016e12c(void *g, s32 id);
extern T *func_004583d0(void *o, s32 a, s32 b, s32 c);
extern s32 func_00a06e58(S *self, s32 i);
extern s32 func_00a067e0(S *self);
extern s32 func_00a06e18(S *self, s32 i);
s32 getTextureId(S *self, s32 i) {
    if (self->f1c != -1) {
        void *o = func_0016e12c(data_00ca891c, self->f1c)->f18;
        return func_004583d0(o, self->k.a, self->k.b, self->k.c)->f4[i];
    }
    if (self->f34) return self->f40->f4[i];
    if (self->f18) return func_00a06e58(self, i);
    if (func_00a067e0(self) == 0) return 0x3fffffff;
    return func_00a06e18(self, i);
}
