/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    s32 unk4;
    f32 unk8;
    u32 unkC;
    u32 unk10;
} Swing;

extern void *func_105828(void);
extern u32 lbl_1C(void);

void cSwing_createInstance(void)
{
    Swing *p;
    void *obj;
    u32 (*fn)(u32, u32, u32);

    obj = func_105828();
    fn = *(u32 (**)(u32, u32, u32))(*(u32 *)obj + 0x24);
    p = (Swing *)fn(0x14, 0x10, lbl_1C());
    if (p != 0) {
        p->unkC = 0;
        p->unk0 = lbl_1C();
        p->unk10 = 0;
        p->unk8 = 0.0f;
        p->unk4 = -1;
    }
}
