#include "ptr.h"
typedef unsigned int u32; typedef float f32; typedef unsigned char u8; typedef unsigned short u16; typedef int s32;
typedef union { f32 f; u32 u; } FU;
typedef struct { u8 pad[8]; u8 f8; } Q;
typedef struct { u8 pad[0x30]; P(Q) q; } Own;
typedef struct { u8 pad[0x220]; P(Own) own; s32 id; s32 f228; u8 p22c[4]; s32 a; s32 b; f32 f238; u8 p23c[0x80]; u8 f2bc; u8 f2bd; u8 p2be[2]; f32 f2c0; } N;
extern P(void) data_00ca8920;
extern N *createNode_001671d4(void *);
extern void addNodeToList(void *, N *);
s32 func_00336bac(s32 a, s32 b, Own *own, u8 c, u8 d, FU x, s32 t) {
    N *n;
    if (own == 0) return -1;
    n = createNode_001671d4(data_00ca8920);
    if (n == 0) return -1;
    n->a = a; n->b = b;
    n->f2bc = c; n->f2bd = d;
    n->f2c0 = x.f;
    n->own = own;
    n->f228 = own->q->f8;
    n->f238 = (f32)t;
    addNodeToList(data_00ca8920, n);
    return n->id;
}
