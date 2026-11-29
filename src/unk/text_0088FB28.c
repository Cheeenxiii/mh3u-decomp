#include "ptr.h"
typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct { P(void) vt; s32 id; } Key;
typedef struct { s32 a; s32 id; } E;
typedef struct { u8 pad[0x78c0]; E e; } W;
typedef struct Self Self;
extern s32 data_00b0336c[];
extern u8 data_00b52fb8[];
extern void func_00888eec(Self *, Key *, s32);
static s32 gid(E *e) { return e->id; }
static __inline Key *mk(Key *k, s32 id) { k->vt = data_00b52fb8; k->id = id; return k; }
void func_0088fb28(Self *self, u32 i, s32 c) {
    s32 n;
    Key k;
    W *w;
    if (i >= 10) return;
    n = data_00b0336c[i];
    if (n == -1) return;
    w = (W *)((E *)self + n);
    func_00888eec(self, mk(&k, gid(&w->e)), c);
}
