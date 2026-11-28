/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001b4d88(s32, s32);
extern void *func_001b4d18(void);
extern void func_001b4b5c(void *, void *);
extern void insertNode_005a16fc(void *, s32, void *, s32, s32);

void func_00161d74(void *arg0, void *arg1)
{
    void *r4;
    s32 v0;
    s32 v1;

    r4 = func_001b4d88(0x110, 0x10);
    if (r4 == 0) {
        r4 = 0;
    } else {
        r4 = func_001b4d18();
        func_001b4b5c(r4, arg1);
    }
    v0 = 0x8000000;
    v1 = 0;
    insertNode_005a16fc(*(void **)0, 0xd, r4, v0, v1);
}
