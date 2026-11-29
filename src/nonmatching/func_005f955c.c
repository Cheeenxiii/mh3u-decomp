/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct S { u8 pad[0x4d8d]; u8 f4d8d; } S;
typedef struct G { u8 pad[0x18]; u8 f18; } G;
extern P(G) data_00c43360; extern void *data_00c1bd40;
extern s32 func_00999910(G *, void *, s32, u8 *);
extern s32 func_0087c540(s32, s32);
extern void func_00954470(void *, s32, s32);
s32 func_005f955c(S *self, s32 a) {
    u8 r = 0;
    s32 res;
    G *g = data_00c43360;
    self->f4d8d = 1;
    res = func_00999910(g, &g->f18, a, &r);
    switch (r) {
    case 1: func_00954470(data_00c1bd40, 0, func_0087c540(0x2f, 0x1fd)); break;
    case 2: func_00954470(data_00c1bd40, 0, func_0087c540(0x2f, 0x1fc)); break;
    }
    return res;
}
