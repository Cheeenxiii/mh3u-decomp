/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEffect */
#include "types.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    u8 unk18;
    u16 unk1A;
    u16 unk1C;
} Effect;

void func_00688a20(void *self, Effect *eff, u8 a, u16 b, u16 c, u16 d)
{
    f32 tmp[2];

    eff->unk0 = 3;
    eff->unk8 = 0.0f;
    eff->unkC = 0.0f;
    eff->unk10 = 0.0f;
    eff->unk14 = 0.0f;
    eff->unk18 = a;
    eff->unk1A = b;
    eff->unk1C = c;
    tmp[0] = 0.0f;
    func_00199d00(self, 0x17, &tmp[0], d);
    func_00829950(self, d, &tmp[0], -1);
}
