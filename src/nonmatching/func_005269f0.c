/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x34c]; P(void) f34c; } A;
typedef struct { u8 pad[0x118]; P(void) f118; } B;
typedef struct { u8 pad[0x54]; P(void) f54; } C;
typedef struct { u8 pad[0x34]; P(A) f34; s32 f38; P(B) f3c; s32 f40; P(C) f44; u8 pad2[0x312 - 0x48]; u8 mode; } M;
typedef struct { s32 f0, f4; P(M) m; } G;
extern G data_00c40698;
extern void updateState(void *, u8);
void func_005269f0(void *self, s32 a)
{
    M *m = data_00c40698.m;
    void *o;
    switch (m->mode) {
    case 2: o = m->f34 ? m->f34->f34c : 0; break;
    case 5: o = m->f44 ? m->f44->f54 : 0; break;
    default: o = m->f3c ? m->f3c->f118 : 0; break;
    }
    if (o) updateState(o, (u8)a);
}
