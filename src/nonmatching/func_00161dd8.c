/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001bb674(s32 size, s32 align);
extern void *func_001bb5e4(void);
extern void func_001bb0bc(void *dst, void *src, s32 size);
extern void insertNode_005a16fc(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);
extern u32 *func_00161dd8_global;

void func_00161dd8(s32 arg0, s32 arg1, s32 arg2)
{
    void *r4;

    r4 = func_001bb674(0x150, 0x10);
    if (r4 == 0) {
        r4 = 0;
    } else {
        r4 = func_001bb5e4();
        func_001bb0bc(r4, (void *)arg1, arg2);
    }
    insertNode_005a16fc((void *)*func_00161dd8_global, 0xd, r4, 0x8000000, 0);
}
