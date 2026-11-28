/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
} unk_struct;

extern unk_struct *D_00000000;
extern void *func_001c0700(u32 size, u32 align);
extern void *func_001c0688(void);
extern void func_001bbcdc(void *p, void *a, void *b, void *c, u32 d, f32 e);
extern void insertNode_005a16fc(void *p, u32 a, void *b);

void func_0016744c(void *r0, unk_struct *r1, void *r2, void *r3, u32 r4, f32 s16)
{
    u32 r0v;
    void *r6;

    if (r1 == 0) {
        return;
    }

    r0v = r1->unk4 & 7;
    if (r0v == 2 || r0v == 1) {
        if (D_00000000->unk0 == 0) {
        }
        if (*(u8 *)((u8 *)D_00000000 + 0xee) == r4) {
            r6 = func_001c0700(0x128, 0x10);
            if (r6 == 0) {
                r6 = 0;
            } else {
                r6 = func_001c0688();
                func_001bbcdc(r6, r1, r2, r3, r4, s16);
                insertNode_005a16fc(D_00000000, 0xd, r6);
            }
        }
    }
}
