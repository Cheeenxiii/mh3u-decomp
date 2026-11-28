#include "types.h"

typedef struct Obj { u8 pad[0x48]; void **tbl; } Obj;
typedef unsigned int u32;
typedef struct { char pad[0x3c]; u32 n; char pad2[8]; char **arr; } S;

void *func_00a29c78(Obj *self, s32 i)
{
    return self->tbl[i];
}

char *getEntryOffset_00a29c84(S *self, u32 i)
{
    if (i >= self->n) return 0;
    return self->arr[i] + 0x10;
}
