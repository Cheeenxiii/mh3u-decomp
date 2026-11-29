/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct D { u8 pad[0xdfc]; u16 c[10]; u16 a[10]; u8 pad2[0xe34 - 0xe24]; u16 h[10]; u8 b[10]; } D;
typedef struct S { u8 pad[0xd5c]; s32 d; } S;
typedef struct G1 { u8 pad[0x28]; u8 f28; } G1;
typedef struct G2 { u8 pad[0x4d18]; u8 f4d18; } G2;
extern P(G1) data_00c3b978;
extern P(G2) data_00c406c0;
static __inline s32 is(G1 *a, G2 *b) { return a->f28 == 2 && b->f4d18 == 6; }
u16 findItemIdIndex(S *self, u32 id)
{
    s32 i; G1 *g1 = data_00c3b978; G2 *g2 = data_00c406c0;
    if (g1->f28 == 2 && g2->f4d18 == 6) {
        for (i = 0; i < 10; i++) if (((D *)self->d)->b[i] == id) return ((D *)self->d)->h[i];
    } else {
        for (i = 0; i < 10; i++) if (((D *)self->d)->a[i] == id) return ((D *)self->d)->c[i];
    }
    return 0;
}
