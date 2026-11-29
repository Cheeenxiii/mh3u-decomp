#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { P(void) vt; s32 id; } K;
typedef struct { s32 a; s32 id; } E;
typedef struct { u8 pad[0x78c0]; E e[100]; } S;
extern u8 data_00b52fb8[];
K *func_0088e740(K *o, S *s, u32 i) {
    if (i < 100) { E *e = (E *)s; e += i; e = ((S *)e)->e; o->id = e->id; o->vt = data_00b52fb8; }
    else { o->id = -1; o->vt = data_00b52fb8; }
    return o;
}
