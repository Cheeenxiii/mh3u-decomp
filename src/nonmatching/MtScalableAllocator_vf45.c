/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x1c];
    s32 (*vt1)(void *);
} Vt1;

typedef struct {
    u8 pad[0x48];
    s32 (*vt2)(void *);
} Vt2;

typedef struct {
    u8 pad[0x20];
    s32 x20;
    s32 x24;
} S;

extern f32 lbl_961e48(s32, s32, s32, s32);
extern f32 lbl_961e48_2;

s32 MtScalableAllocator_vf45(void *r0, Vt1 *r1, f32 *r2, f32 *r3, f32 *sp0)
{
    s32 tmp;
    f32 val;

    if (r1 != 0) {
        if (r1->vt1(r1) == 0) {
            return 0;
        }
    }
    tmp = ((Vt2 *)r0)->vt2(r0);
    if (r2 != 0) {
        val = lbl_961e48(tmp, ((S *)r1)->x20, ((S *)r1)->x24, 0);
        *r2 = val;
    }
    val = lbl_961e48_2;
    if (r3 != 0) {
        *r3 = val;
    }
    if (sp0 != 0) {
        *sp0 = val;
    }
    return 1;
}
