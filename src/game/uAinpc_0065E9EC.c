#include "ptr.h"
typedef unsigned char u8;
typedef struct { u8 pad[0x9f]; u8 f9f; u8 fa0; u8 pad2[0x3bd-0xa1]; u8 f3bd; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
static __inline void s1(D **pd, u8 v) { (*pd)->f9f = v; }
static __inline void s2(D **pd, u8 v) { (*pd)->f3bd = v; }
void func_0065e9ec(S *self) { self->d->fa0 = 0; s1(&self->d, 1); s2(&self->d, 1); }
