#include "types.h"
typedef struct N { u8 p[0x14]; s32 base; } N;
typedef struct E { u8 p[0x4c]; void *f4c; } E;
typedef struct R { u8 p[0x6c]; E **tbl; } R;
typedef struct S { u8 p[0x14]; R *res; N **nodes; } S;
void *func_00990d78(S *self, u32 id, s32 k) {
    return self->res->tbl[self->nodes[id & 0xfff]->base + k]->f4c;
}
