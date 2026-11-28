/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001bb5e4_helper(void);
extern void rGUI_zeroMemory(void *p, s32 n);

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0x98];
    u8 unkB0[0x98];
    u8 *unk148;
} S;

void func_001bb5e4(S *s)
{
    u8 *p;
    s32 m1;
    f32 f;

    func_001bb5e4_helper();
    m1 = 0x12;
    p = (u8 *)s + 0xb8;
    f = 0.0f;
    s->unkAC = m1;
    *(f32 *)(p + 0xc) = f;
    p = (u8 *)s + 0xb0;
    s->unk148 = p;
    rGUI_zeroMemory(p, 0x98);
    m1 = -1;
    p = s->unk148;
    *(s32 *)(p + 0x2c) = m1;
    p = s->unk148;
    *(s32 *)(p + 0x30) = m1;
    p = s->unk148;
    *(s32 *)(p + 0x34) = m1;
}
