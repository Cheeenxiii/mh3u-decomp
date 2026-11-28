/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

typedef struct {
    u8 pad0[0x1c00];
    u8 pad1[0x270];
    u32 f0;
    u32 f1;
    u32 f2;
    u32 f3;
    u32 f4;
    u32 f5;
    f32 f6;
} Blk;

typedef struct {
    u8 pad[0x24];
    void *(*vtbl)(void *, u32, u32);
} Vtbl;

extern Vtbl **g_em034_alloc;
extern u32 g_em034_vtbl;

void *uEm034_createInstance(void)
{
    Blk *b;
    void *p;

    p = (*g_em034_alloc)->vtbl(g_em034_alloc, 0x10, 0x10);
    if (p == 0)
        return 0;
    b = (Blk *)p;
    b->f0 = g_em034_vtbl;
    b->f1 = 0;
    b->f2 = 0;
    b->f3 = 0;
    b->f4 = 0;
    b->f5 = 0;
    b->f6 = 0.0f;
    return p;
}
