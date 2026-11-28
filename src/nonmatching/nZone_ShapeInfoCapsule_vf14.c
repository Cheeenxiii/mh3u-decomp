/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    f32 f4;
    u8 pad8[0x20];
} ShapeInfo;

typedef struct {
    u8 pad0[0x20];
    void (*unk20)(void);
} Unk;

extern void func_282bc0(void *, void *, u32);

void nZone_ShapeInfoCapsule_vf14(ShapeInfo *r4, Unk *r5)
{
    f32 (*fp)(void);
    fp = *(f32 (**)(void))((u8 *)r5 + 0x20);
    r4->f4 = fp();
    func_282bc0(r5, (void *)((u8 *)r4 + 8), 0x28);
}
