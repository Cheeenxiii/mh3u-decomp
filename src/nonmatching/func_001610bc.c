/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_001d2760(s32, s32);
extern s32 init_001d26cc(void);
extern void func_001d1e10(s32, s32);
extern void insertNode_005a16fc(s32, s32, s32, s32, s32);
extern s32 func_00a39894(s32);
extern u32 lbl_001610bc;

void func_001610bc(s32 arg0, s32 arg1)
{
    s32 r4;
    s32 r5;

    r5 = arg1;
    if (func_00a39894(arg1) == 0) {
        return;
    }
    if (func_001d2760(0xe8, 0x10) == 0) {
        r4 = 0;
    } else {
        r4 = init_001d26cc();
        func_001d1e10(r4, r5);
    }
    insertNode_005a16fc(lbl_001610bc, 0xd, r4, 0x8000000, 0);
}
