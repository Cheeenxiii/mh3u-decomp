#include "types.h"

typedef struct Sub { void *p; } Sub;
typedef struct Obj { u8 pad[0x85f4]; Sub sub; } Obj;
static __inline void *get(Sub *s) { return s->p; }

void *func_002c81c8(Obj *self)
{
    return get(&self->sub);
}

s32 func_002c81d8(s32 arg0) {
    return (*(s32 *)((u8 *)((arg0 + 0x8400)) + 0x1F8));
}

u8 func_002c81e8(u8 *arg0) {
    u8 temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x94)) == 0) {
        temp_r0 = (*(u8 *)((u8 *)(arg0) + 0x95));
        if (temp_r0 == 0) {
            return temp_r0;
        }
    }
    return 1U;
}
