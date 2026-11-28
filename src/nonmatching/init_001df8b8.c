/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0xb0];
    u32 unkE8;
    u8 padEC[0x100];
} UnkStruct;

extern void func_00264fc4(void);

void init_001df8b8(void)
{
    UnkStruct *p;
    s32 i;

    func_00264fc4();
    p = (UnkStruct *)0;
    p->unkAC = 0x2f;
    p->unkE8 = (u32)(p + 0xb0);
    for (i = 0; i < 0x10; i++)
    {
        ((s32 *)(p + 0xb0))[i] = 0;
    }
}
