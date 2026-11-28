/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} UnkStruct;

extern void *func_009f48e0(u32 size);
extern void *init_009f4838(void);
extern void func_009f40c8(void *a, s32 b, s32 c, s32 d, f32 e, f32 f, f32 g);
extern void insertNode_005a16fc(void *a, s32 b, void *c, s32 d, s32 e);

void func_0063dca4(s32 a, s32 b, s32 c, s32 d, f32 e, UnkStruct *s)
{
    void *r4;
    f32 f0;
    f32 f1;
    f32 f2;

    f0 = e;
    f1 = s->unk34;
    f2 = s->unk38;
    f0 = s->unk30;

    if (func_009f48e0(0x10) == 0) {
        r4 = 0;
    } else {
        r4 = init_009f4838();
        func_009f40c8(r4, a, b, c, f0, f1, f2);
        insertNode_005a16fc(*(void **)0, 0xb, r4, 0, 0);
    }
}
