/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1800];
    u8 pad1[0x248];
    u8 *field;
} S;

typedef struct {
    u8 pad0[0x1e80];
    u32 a;
    u32 b;
    u32 c;
} T;

extern f32 calcCurveValue_00584760(f32);
extern void updateCameraOffset(void *);
extern s32 func_0083cbf4(void *);
extern void func_0082d1cc(void *);
extern void func_0082fe88(void *, s32);
extern void func_00828828(void *, s32, s32, s32);
extern void func_00844a38(void *, s32, s32);

void func_007d36dc(void *arg0)
{
    S *s;
    T *t;
    u8 *p;
    f32 s16;
    f32 s17;
    f32 s0;
    s32 r4;
    u32 r0;
    s32 sp8;
    s32 spc;
    s32 sp10;
    s32 sp18;
    s32 sp1c;
    s32 sp20;

    s = (S *)((u8 *)arg0 + 0x1800 + 0x248);
    s16 = *(f32 *)((u8 *)arg0 + 0x278);
    s17 = s16;

    p = s->field;
    if (p[5] == 0) {
        goto block1;
    }
    if (p[5] != 1) {
        goto end;
    }

    s0 = calcCurveValue_00584760(s17);
    sp8 = (s32)s0;
    s0 = calcCurveValue_00584760(s17);
    spc = (s32)s0;
    s0 = calcCurveValue_00584760(s17);
    sp10 = (s32)s0;
    r4 = 0;
    sp18 = r4;
    s0 = calcCurveValue_00584760(s17);
    s0 = s0 * 0.5f;
    s0 = 0.0f + s0 * 1.0f;
    r0 = (u32)(s32)s0;
    r0 = r0 & 0xffff;
    sp1c = r0;
    sp20 = r4;
    updateCameraOffset(arg0);
    if (func_0083cbf4(arg0) != 0) {
        func_0082d1cc(arg0);
        goto end;
    }
    goto end;

block1:
    func_0082fe88(arg0, 0);
    func_00828828(arg0, 0x1c, 4, 0);
    func_00844a38(arg0, 0, 0x17);
    func_00844a38(arg0, 1, 0x18);
    t = (T *)((u8 *)arg0 + 0x1e80);
    *(f32 *)((u8 *)arg0 + 0x1000 + 0xe70) = s16;
    *(f32 *)((u8 *)arg0 + 0x1000 + 0xe74) = s16;
    *(f32 *)((u8 *)arg0 + 0x1000 + 0xe78) = s16;
    p = s->field;
    p = p + 0x80;
    t->a = *(u32 *)(p + 0);
    t->b = *(u32 *)(p + 4);
    t->c = *(u32 *)(p + 8);

end:
    return;
}
