/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSomething */
#include "types.h"

extern u8 *gSomething;
extern void *func_001dcd44(u32 size, u32 align);
extern void *init_001dccac(void);
extern void func_001dc7bc(void *dst, void *src, u32 size);
extern void insertNode_005a16fc(void *arg, u32 id, void *ptr, u32 a, u32 b);

void func_0016071c(u8 *arg0, u8 *arg1, void *arg2)
{
    void *tmp;
    u32 zero;

    if (arg1[0xe3b] != gSomething[0xee])
        return;

    tmp = func_001dcd44(0xe0, 0x10);
    if (tmp != 0)
    {
        tmp = init_001dccac();
        func_001dc7bc(tmp, arg1, (u32)arg2);
        zero = 0;
        insertNode_005a16fc(gSomething, 0xd, tmp, zero, zero);
    }
}
