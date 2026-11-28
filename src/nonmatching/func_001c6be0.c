/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000264fc(void *);
extern void rGUI_zeroMemory(void *, s32);

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0x50];
    void *unk100;
    u8 pad104[0x1c];
    f32 unk120;
    u8 pad124[0xc];
    f32 unk130;
} Struct;

void func_001c6be0(Struct *s)
{
    u8 *p;
    func_000264fc(s);
    s->unkAC = 0x1a;
    p = (u8 *)s + 0xb0;
    s->unk120 = 0.0f;
    s->unk130 = 0.0f;
    s->unk100 = p;
    rGUI_zeroMemory(p, 0x50);
}
