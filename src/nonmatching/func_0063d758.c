/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_009eea58(s32, s32);
extern void *func_009ee9f8(void);
extern void func_009ee2e8(void *, s32, s32, s32, s32, s32);
extern void insertNode_005a16fc(void *, s32, void *);
extern void *func_005a16fc_ptr;

void func_0063d758(s32 a, s32 b, s32 c, s32 d, f32 e, f32 f)
{
    void *r4;
    void *r0;

    r0 = func_009eea58(0x490, 0x10);
    if (r0 == 0)
    {
        r4 = 0;
    }
    else
    {
        r4 = func_009ee9f8();
        func_009ee2e8(r4, a, b, c, d, 0);
    }
    insertNode_005a16fc(func_005a16fc_ptr, 0xb, r4);
}
