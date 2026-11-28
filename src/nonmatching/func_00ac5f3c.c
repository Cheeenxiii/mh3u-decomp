/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x128];
    f32 unk128;
    f32 unk12c;
    f32 unk130;
    f32 unk134;
} S0;

typedef struct {
    u8 pad0[0x1e8];
    u32 unk1e8;
    u32 unk1ec;
    u32 unk1f0;
} S1;

extern void rGUI_zeroMemory(void *p, s32 n);

void *func_00ac5f3c(void *arg0)
{
    void *(*fn)(s32, s32, s32, s32);
    S0 *s0;
    S1 *s1;
    u8 *r4;
    s32 i;
    u32 r5;
    u32 r6;

    fn = *(void *(**)(s32, s32, s32, s32))arg0;
    if (fn == 0) {
        return 0;
    }
    r4 = (u8 *)fn(0x10000, 0x100, 0, 0x278);
    if (r4 == 0) {
        return r4;
    }
    rGUI_zeroMemory(r4, 0x278);
    r5 = 0xffffffff;
    r6 = 0;
    for (i = 0; i < 0xc; i++) {
        s0 = (S0 *)(r4 + i * 16);
        s1 = (S1 *)(r4 + i * 24);
        s0->unk128 = 0.0f;
        s0->unk12c = 0.0f;
        s0->unk130 = 0.0f;
        s0->unk134 = 0.0f;
        s1->unk1e8 = 0x3f000000;
        s1->unk1ec = 0;
        s1->unk1f0 = 0;
    }
    return r4;
}
