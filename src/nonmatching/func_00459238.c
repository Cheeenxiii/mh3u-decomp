/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x68];
    s32 unk68;
} S;

extern void func_00327414(s32, s32, s32, s32, s32);

void func_00459238(S *s, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    s32 sp10;
    s32 sp14;
    s32 sp8;
    s32 sp0;
    s32 sp4;
    s32 tmp[2];

    sp14 = a3;
    sp10 = a2;
    tmp[0] = a4;
    tmp[1] = a5;
    if (a6 == -1) {
        a6 = 0;
    }
    if (s->unk68 == 0) {
        return;
    }
    sp8 = a6;
    sp4 = (s32)&sp10;
    sp0 = *(s32 *)((u8 *)&sp8 + 0x30);
    func_00327414(s->unk68, (s32)s, sp0, *(s32 *)((u8 *)&sp8 + 0x34), sp4);
}
