/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct G { u8 p[0x28]; u8 f28; u8 f29; u8 f2a; s8 f2b; } G;
extern P(G) data_00c3b978;

__attribute__((noinline)) s32 func_00a39894(u8 *self) {
    G *g = data_00c3b978;
    if (g->f29 != 2 && g->f28 != 3) {
        if (*(u8 *)(*(u8 **)(self + 0xd5c) + 0x3c) != g->f2b) return 0;
    }
    return 1;
}

s32 func_00902a28(u8 *self) {
    u8 *d;
    if (func_00a39894(self) == 0) return 0;
    d = *(u8 **)(self + 0xd5c);
    if ((*(u16 *)(d + 0x198) & 0x3ff) != 0) return 1;
    if ((*(u32 *)(d + 0x1ac) & 0x3c000000) != 0) return 1;
    return 0;
}
