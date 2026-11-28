/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001df954(s32, s32);
extern void *init_001df8b8(void);
extern void func_001dedb0(void *, s32);
extern void insertNode_005a16fc(void *, s32, void *, s32, s32);
extern u32 lbl_002XXXXX;

void func_001608d8(s32 arg0, s32 arg1, f32 f0)
{
    void *r4;

    func_001df954(0xf0, 0x10);
    if (init_001df8b8() == 0) {
        r4 = 0;
    } else {
        r4 = init_001df8b8();
        func_001dedb0(r4, arg1);
    }
    insertNode_005a16fc((void *)lbl_002XXXXX, 0xd, r4, 0x8000000, 0);
}
