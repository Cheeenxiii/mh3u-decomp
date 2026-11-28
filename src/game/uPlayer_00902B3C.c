#include "types.h"

typedef struct E { u8 p[0x130]; } E;
typedef struct A { u8 p[0x270]; struct { f32 y; u8 q[0x12c]; } e[1]; } A;
void func_00902b50(A *self, s32 i, f32 v) { self->e[i].y = v; }

s32 func_00902b3c(u8 *arg0) {
    if (!((*(s32 *)((u8 *)(arg0) + 0x234)) & 4)) {
        return 1;
    }
    return 0;
}


u8 func_00902b64(u8 *arg0) {
    return (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x77));
}
