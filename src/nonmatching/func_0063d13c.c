/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_009e2b64(u32 size, u32 align);
extern void *func_009e2ad4(void);
extern void func_009e1c3c(void *dst, void *src);
extern void insertNode_005a16fc(void *a, u32 b, void *c, u32 d, u32 e);
extern u32 lbl_0063d1a0;

void func_0063d13c(void *arg0, void *arg1)
{
    void *r4;

    if (func_009e2b64(0x490, 0x10) == 0) {
        r4 = 0;
    } else {
        r4 = func_009e2ad4();
        func_009e1c3c(r4, arg1);
    }
    insertNode_005a16fc((void *)lbl_0063d1a0, 0xb, r4, 0, 0);
}
