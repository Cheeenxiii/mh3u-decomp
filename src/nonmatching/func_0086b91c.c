/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x88];
    s32 unk88;
    u8 pad8c[0xc8 - 0x8c];
    s32 unkC8;
    u8 padcc[0x114 - 0xcc];
    u8 unk114;
} UnkStruct;

typedef struct {
    u8 pad0[0x188];
    f32 unk188;
    u8 pad18c[0x1a4 - 0x18c];
    UnkStruct *unk1a4;
} UnkStruct2;

extern f32 func_00502270(s32);

void func_0086b91c(UnkStruct2 *arg0)
{
    f32 temp;

    temp = arg0->unk188;
    if (temp < 0.0f) {
        temp = 0.0f;
    }
    arg0->unk188 = temp;

    if (arg0->unk1a4 != 0) {
        if (arg0->unk1a4->unk114 != 0) {
            if (arg0->unk1a4->unk88 >= 0) {
                func_00502270(arg0->unk1a4->unkC8);
            }
        }
    }
}
