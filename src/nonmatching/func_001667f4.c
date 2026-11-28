/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xee];
    u8 unk_ee;
} UnkStruct;

extern UnkStruct *func_001667f4_unk;

void func_001667f4(s32 a0, s32 a1, s32 a2, u8 *a3, f32 f0, f32 f1)
{
    s32 r5;
    s32 r0;
    s32 r1;

    if (a3[0xf] == func_001667f4_unk->unk_ee) {
        r5 = func_001ad724(0xc8, 0x10);
        if (r5 != 0) {
            r5 = init_001ad6bc();
            func_001acfb4(r5, a1, a2, a3, f0, f1);
        }
        r0 = 0;
        r1 = r0;
        insertNode_005a16fc(func_001667f4_unk, 0xd, r5, r0, r1);
    }
}
