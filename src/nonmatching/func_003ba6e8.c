/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1f8];
    s32 unk1f8;
    s32 unk1fc;
    s32 unk200;
    f32 unk204;
    f32 unk208;
} UnkStruct;

extern void func_001f36f0(UnkStruct *p);
extern f32 data_003ba730;

void func_003ba6e8(UnkStruct *p)
{
    func_001f36f0(p);
    p->unk1f8 = 0;
    p->unk1fc = 0;
    p->unk200 = 0;
    p->unk204 = data_003ba730;
    p->unk208 = data_003ba730;
}
