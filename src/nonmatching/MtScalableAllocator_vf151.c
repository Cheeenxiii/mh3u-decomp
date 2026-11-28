/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x1c];
    s32 (*unk1C)(void *);
} Vtbl1;

typedef struct {
    u8 pad[0x48];
    s32 (*unk48)(void *);
} Vtbl2;

typedef struct {
    u8 pad[0x20];
    s32 unk20;
    s32 unk24;
} Args;

extern void *lbl_00000000;
extern void func_00000000();

void MtScalableAllocator_vf151(void *a0, Args *a1)
{
    void *r5;
    s32 r0;
    s32 r1;
    s32 r2;
    s32 r3;

    r5 = a0;
    if (a1 == 0) {
        return;
    }
    r0 = (*(Vtbl1 **)a1)->unk1C(a1);
    if (r0 == 0) {
        return;
    }
    r0 = (*(Vtbl2 **)r5)->unk48(r5);
    r1 = r0;
    r2 = a1->unk20;
    r3 = a1->unk24;
    func_00000000(*(s32 *)&lbl_00000000, r1, r2, r3);
}
