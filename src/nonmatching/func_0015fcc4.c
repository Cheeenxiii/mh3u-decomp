/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001c2de4(s32, s32);
extern void *func_001c2d2c(void);
extern void func_001c2730(void *, s32, s32, s32);
extern void insertNode_005a16fc(s32, s32, void *, s32, s32);
extern u32 *lbl_0015fd18;

void func_0015fcc4(s32 a0, s32 a1, s32 a2, s32 a3)
{
    void *r4;

    if (func_001c2de4(0x3f8, 0x10) == 0) {
        r4 = 0;
    } else {
        r4 = func_001c2d2c();
        func_001c2730(r4, a1, a2, a3);
    }
    insertNode_005a16fc(0xd, *lbl_0015fd18, r4, 0x8000000, 0);
}
