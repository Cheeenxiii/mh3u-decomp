#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x48]; P(void *) tbl; } Obj;
typedef unsigned int u32;
typedef struct { char pad[0x3c]; u32 n; char pad2[8]; P(char *) arr; } S;

s8 func_00a29c30(u8 *arg0) {
    return (LD(s8, arg0, 0x50));
}

s32 func_00a29c38(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0x3C)) <= arg1) { } else {
        return (LD(s32, *(s32 *)(LD(s32, arg0, 0x48) + (arg1 * 4)), 0xC));
    }
    return 0;
}

s8 func_00a29c54(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0x3C)) <= arg1) { } else {
        return (LD(s8, *(s32 *)(LD(s32, arg0, 0x48) + (arg1 * 4)), 0x50));
    }
    return 0;
}

s32 func_00a29c70(u8 *arg0) {
    return (LD(s32, arg0, 0x3C));
}

void *func_00a29c78(Obj *self, s32 i)
{
    return self->tbl[i];
}

char *getEntryOffset_00a29c84(S *self, u32 i)
{
    if (i >= self->n) return 0;
    return self->arr[i] + 0x10;
}
