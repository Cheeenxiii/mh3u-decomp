/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0x100 - 0xb0];
    u32 unk100;
    u8 pad104[0x120 - 0x104];
    void *unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12c;
    u32 unk130;
    u32 unk134;
    u32 unk138;
    u32 unk13c;
    u32 unk140;
    u32 unk144;
} Struct;

extern void func_00264fc4(void);
extern void rGUI_zeroMemory(void *p, s32 n);

void func_001a65f4(void)
{
    Struct *s;
    void *p;

    func_00264fc4();
    s = (Struct *)0;
    s = (Struct *)((u8 *)s + 0x100);
    s = (Struct *)((u8 *)s - 0x100);
    s->unk100 = 0x00000000;
    s->unk13c = 0;
    s->unk140 = 0;
    s->unk144 = 0;
    s->unk138 = 0;
    s->unk134 = 0;
    s->unk130 = 0;
    p = (u8 *)s + 0x80;
    s->unk120 = p;
    rGUI_zeroMemory(p, 0x70);
    ((u32 *)s->unk120)[2] = s->unk130;
    ((u32 *)s->unk120)[3] = s->unk138;
    ((f32 *)s->unk120)[4] = 0.0f;
    s->unk124 = 0;
    s->unk128 = 0;
    s->unk12c = 0;
    s->unkAC = 6;
}
