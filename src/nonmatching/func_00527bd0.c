/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
} UnkStruct;

extern UnkStruct *func_006404ec(void);

void func_00527bd0(void *a0, f32 *a1, f32 *a2, s32 a3, f32 a4, f32 a5, f32 a6, s32 sp20)
{
    UnkStruct *r0;
    f32 s0;

    r0 = func_006404ec();
    s0 = (f32)a3;
    *a1 = r0->pad0[8] + (a5 / s0) * *(f32 *)(r0->pad0 + 0);
    *a2 = *(f32 *)(r0->pad0 + 0xc) + (a6 / (f32)sp20) * *(f32 *)(r0->pad0 + 4);
}
