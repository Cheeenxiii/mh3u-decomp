/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_00264fc4(void);
extern void rGUI_zeroMemory(void *p, s32 n);

typedef struct {
    u8 pad0[0xac];
    s32 field_ac;
    u8 pad_b0[0x160 - 0xb0];
    void *field_160;
} S;

void func_002f7d80(void)
{
    S *s;
    void *p;

    p = func_00264fc4();
    s = (S *)p;
    *(u32 *)p = 0x00000000;
    p = (u8 *)p + 0x148;
    s->field_160 = (u8 *)p - 0x98;
    *(f32 *)((u8 *)p + 0xc) = 0.0f;
    rGUI_zeroMemory((u8 *)p - 0x98, 0xb0);
    s->field_ac = 0x1f;
}
