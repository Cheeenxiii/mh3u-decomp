/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x18c];
    f32 unk18C;
    u8 pad190[0x8];
    u32 unk198;
    u32 unk19C;
    u32 unk1A0;
    u8 pad1A4[0x50];
    f32 unk1F4;
} ScrColInfo;

typedef struct {
    u8 pad0[0x24];
    void *(*unk24)(u32, u32);
} Vtbl;

extern void *sCollision_ScrColInfoGetAreaPoly(void);
extern void *sCollision_ScrColInfoGetAreaPoly_alloc(void);

extern u32 lbl_1F8;
extern u32 lbl_1C;
extern u32 lbl_8;
extern u32 lbl_0;

void sCollision_ScrColInfoGetAreaPoly_createInstance(void)
{
    ScrColInfo *info;
    void *p;
    u32 r5;

    p = sCollision_ScrColInfoGetAreaPoly();
    if (p == 0) {
        return;
    }
    info = sCollision_ScrColInfoGetAreaPoly_alloc();
    r5 = lbl_1F8;
    if (((Vtbl *)p)->unk24(0x10, r5) == 0) {
        return;
    }
    info->unk18C = 0.0f;
    info->unk198 = lbl_8;
    info->unk19C = 8;
    info->unk1A0 = lbl_0;
    info->unk1F4 = 0.0f;
    *(u32 *)info = lbl_1C;
}
