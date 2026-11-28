/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001dd4d0(s32, s32);
extern void *func_001dd468(void);
extern void func_001dcd80(void *, void *, void *);
extern void insertNode_005a16fc(void *, s32, void *, s32, s32);
extern u32 *func_001607a4_ptr;

void func_001607a4(void *a0, void *a1, void *a2)
{
    void *r4;

    if (func_001dd4d0(0xc8, 0x10) == 0) {
        r4 = 0;
    } else {
        r4 = func_001dd468();
        func_001dcd80(r4, a1, a2);
    }
    insertNode_005a16fc(func_001607a4_ptr, 0xd, r4, 0x8000000, 0);
}
