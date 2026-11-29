#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x39a]; u8 f39a; } G;
typedef struct { s32 f0, f4, f8, fc; } It;
typedef struct { s32 f0, f4; s32 f8; s32 fc, f10; It it[0x13]; u8 pad[0xc]; s16 idx; } Sub;
extern P(G) data_00c406a0;
static __inline s32 get(Sub *s)
{
    if ((data_00c406a0->f39a & 7) == 0 && s->idx >= 0) { s32 r = s->it[s->idx].f0; if (r) return r; }
    return 0;
}
s32 func_002a4b40(u8 *self) { return get((Sub *)(self + 0x18)); }
