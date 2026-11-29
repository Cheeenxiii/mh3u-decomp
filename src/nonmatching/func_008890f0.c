#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { P(void) vt; s32 id; } Key;
typedef struct { s32 a; s32 id; } E;
typedef struct { u8 pad[0x78c0]; E e; } W;
typedef struct { u8 pad[0x78c0]; E e[1]; } S;
typedef struct { union { f32 f; s32 i; } x; f32 y, z, w; } V4;
extern u8 data_00b52fb8[];
extern void func_00888bc0(void *, void *, Key *, s32, V4);
static __inline Key *mk(Key *k, const E *e) { k->vt = data_00b52fb8; k->id = e->id; return k; }
void func_008890f0(void *self, void *o, s32 n, s32 c, V4 v) {
    Key k;
    W *w = (W *)((E *)o + n);
    func_00888bc0(self, o, mk(&k, &w->e), c, v);
}
