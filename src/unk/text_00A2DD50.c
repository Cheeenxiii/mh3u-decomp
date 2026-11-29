#include "types.h"

typedef struct Obj { u8 pad[0xf4]; void *f3f4; } Obj;
extern void findNode_00295574(void *p);
typedef int s32;
typedef unsigned int u32;
typedef struct { s32 a; s32 id; } E;
typedef struct { char pad[0x100]; u32 n; char pad2[8]; E **arr; } S;

void func_00a2dd50(Obj *self)
{
    if (self->f3f4)
        findNode_00295574(self->f3f4);
}

s32 func_00a2dd64(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x15C));
}

s32 func_00a2dd6c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xF0));
}

E *findEntryIndex_00a2dd74(S *self, s32 id)
{
    u32 i;
    for (i = 0; i < self->n; i++) {
        E *e = self->arr[i];
        if (e->id == id) return e;
    }
    return 0;
}

u32 func_00a2ddb4(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x158)) & 0x10000) >> 0x10;
}
