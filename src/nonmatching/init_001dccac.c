/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0xcc - 0xb0];
    f32 unkCC;
    u8 padD0[0xd8 - 0xd0];
    u32 unkD8;
} Struct;

extern void func_00264fc4(void);

void init_001dccac(void)
{
    Struct *s;
    s32 *p;
    s32 i;

    func_00264fc4();
    s = (Struct *)0;
    s->unkCC = 0.0f;
    s->unkD8 = (u32)((u8 *)s + 0xb0);
    p = (s32 *)((u8 *)s + 0xb0);
    for (i = 0; i < 10; i++) {
        p[i] = 0;
    }
    s->unkCC = 0.0f;
    s->unkAC = 0x2a;
}
