/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x20];
    void (*fn)(void *);
} Vtbl;

typedef struct {
    Vtbl *vtbl;
} Obj;

void MtGeomTriangle_vf6(void *r0, Obj *r1)
{
    u8 *r7 = (u8 *)r0;
    Obj *r5 = r1;
    u32 r4;

    for (r4 = 0; r4 < 4; r4++) {
        u8 *r6;
        f32 s0;
        r5->vtbl->fn(r5);
        r6 = r7 + r4 * 4;
        *(f32 *)(r6 + 0x10) = s0;
        r5->vtbl->fn(r5);
        *(f32 *)(r6 + 0x20) = s0;
        r5->vtbl->fn(r5);
        *(f32 *)(r6 + 0x30) = s0;
    }
}
