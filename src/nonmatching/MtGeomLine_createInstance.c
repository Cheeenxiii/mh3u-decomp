/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u8 pad[0x14 - 8];
    f32 unk14;
    u8 pad2[0x24 - 0x18];
    f32 unk24;
} MtGeomLine;

extern void *data_020a0d68;
extern void *data_020a0d70;

void MtGeomLine_createInstance(void)
{
    MtGeomLine *obj;
    void *p;
    u32 v;

    p = data_020a0d68;
    obj = (MtGeomLine *)((u32 (*)(u32, u32, u32))(*(void **)(*(u32 *)p + 0x24)))(0x28, 0x10, 0);
    if (obj != 0) {
        obj->unk4 = 0;
        v = *(u32 *)data_020a0d70;
        obj->unk0 = v;
        obj->unk14 = 0.0f;
        obj->unk24 = 0.0f;
    }
}
