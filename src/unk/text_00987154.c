#include "types.h"
typedef struct S { u8 p[0xa]; u16 fl; } S;
s32 func_00987154(void *self, S *s) {
    if (s->fl & 0x34b2) return 0;
    return 1;
}
