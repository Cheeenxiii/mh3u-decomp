#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32;
typedef struct { P(void) vt; s32 id; } Key;
typedef struct { s32 f0; s32 id; } Sub;
typedef struct { u8 pad[0x50]; u8 f50[0x7880]; Sub sub; } Self;
extern char data_00b52fb8[];
extern void lock_00872e5c(Self *); extern __weak void release_00872edc(Self *);
extern void func_00321468(void *, Key *, s32);
extern void func_0031ff1c(void *, Key *);
extern void func_003213b0(void *, Key *, s32, s32, s32);
extern void func_0032021c(void *, Key *, s32, s32);
static __inline Key *mk(Key *k, void *v, s32 id) { k->vt = v; k->id = id; return k; }
void func_0089247c(Self *self, s32 a, s32 b) {
    void *v; Sub *s;
    lock_00872e5c(self);
    v = data_00b52fb8;
    s = &self->sub;
    if (a < 0) {
        Key k;
        Key *p = mk(&k, v, s->id);
        if (b != 0) func_00321468(self->f50, p, b);
        else func_0031ff1c(self->f50, p);
    } else {
        s32 id = s->id;
        if (b != 0) { Key k; func_003213b0(self->f50, mk(&k, v, id), a, 0, b); }
        else { Key k; func_0032021c(self->f50, mk(&k, v, id), a, 0); }
    }
    release_00872edc(self);
}
