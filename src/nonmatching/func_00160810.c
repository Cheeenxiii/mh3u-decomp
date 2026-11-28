/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001ddfd8(s32, s32);
extern void *init_001ddf64(void);
extern void func_001dd614(void *, void *);
extern void insertNode_005a16fc(void *, s32, void *, s32, s32);
extern u32 lbl_005a16fc;

void func_00160810(void *arg0, void *arg1)
{
    void *r4;
    u32 r0;
    u32 r1;

    r4 = func_001ddfd8(0xf0, 0x10);
    if (r4 != NULL) {
        r4 = init_001ddf64();
        func_001dd614(r4, arg1);
    } else {
        r4 = NULL;
    }
    r0 = 0x8000000;
    r1 = 0;
    insertNode_005a16fc((void *)lbl_005a16fc, 0xd, r4, r0, r1);
}
