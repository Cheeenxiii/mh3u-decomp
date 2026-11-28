/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0x1c];
    s32 unkCC;
    u8 padD0[0x10];
    s32 unkE0;
} UnkStruct;

extern void func_001d26cc_helper(UnkStruct *);
extern f32 lbl_001d2724;

void init_001d26cc(UnkStruct *arg0)
{
    s32 *p;
    s32 i;

    func_001d26cc_helper(arg0);
    arg0->unkAC = 0x21;
    arg0->unkCC = 0;
    arg0->unkE0 = (s32)((u8 *)arg0 + 0xb0);
    p = (s32 *)((u8 *)arg0 + 0xb0);
    for (i = 0; i < 0xc; i++)
    {
        *p = 0;
        p++;
    }
    arg0->unkCC = (s32)lbl_001d2724;
    arg0->unkAC = 0x21;
}
