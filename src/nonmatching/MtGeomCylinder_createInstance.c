/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    s32 unk4;
    u32 unk8;
    u8 padC[0x10];
    f32 unk1C;
    u8 pad20[0xC];
    f32 unk2C;
} MtGeomCylinder;

typedef struct {
    u32 unk0;
    u8 pad4[0x18];
    void *(*unk1C)(s32, s32, void *);
} SomeStruct;

typedef struct {
    u32 unk0;
    u8 pad4[0x20];
    void *(*unk24)(s32, s32, void *);
} Vtable;

typedef struct {
    Vtable *unk0;
} Object;

extern Object *data_0219b8e8;
extern SomeStruct *data_0219b8f8;
extern u32 data_0219b900;
extern f32 data_0219b908;

void *MtGeomCylinder_createInstance(void)
{
    MtGeomCylinder *obj;
    u32 *unk;
    obj = data_0219b8e8->unk0->unk24(0x38, 0x10, 0);
    if (obj != 0) {
        obj->unk4 = 9;
        obj->unk0 = (u32)data_0219b8f8;
        unk = (u32 *)data_0219b8f8;
        obj->unk8 = unk[0];
        obj->unk0 = data_0219b900;
        obj->unk1C = data_0219b908;
        obj->unk2C = data_0219b908;
    }
    return obj;
}
