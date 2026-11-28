/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateLightColor */
#include "types.h"

typedef struct {
    u8 pad[0xd5c];
    void* mpModel;
} uPlayerPreview;

extern void func_008d4218(void* self, s32 a, s32 b);
extern void uPlayerPreview_updateColorId(void* self, s32 a, s32 b);

void func_008d3d84(uPlayerPreview* self, u32 idx)
{
    u8* model;
    u32 r4;
    u16 v;
    s32 r0;

    model = *(u8**)((u8*)self + 0xd5c);
    r4 = model[0x57c];
    if (r4 > 3) r4 = 3;
    v = *(u16*)(model + 0x300 + 0xb2);
    r0 = *(u16*)(model + 0x300 + (r4 + idx * 4) * 2);
    if (v == 0x87) {
        if (r0 == 0x10) r0 = 0x1a;
        else if (r0 == 0x17) r0 = 0x1b;
    }
    func_008d4218(self, (s16)r0, 0);
    uPlayerPreview_updateColorId(self, (s32)(*(u8**)((u8*)self + 0xd5c) + r4), 0xff);
}
