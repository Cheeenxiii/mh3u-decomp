/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1c];
    u32 field1c;
} UnkStruct;

typedef struct {
    u8 pad0[0x70];
    u32 field70;
    u32 field74;
} UnkStruct2;

typedef struct {
    u8 pad0[0x24];
    void *(*func)(s32, s32);
} Vtable;

typedef struct {
    u32 *vtable;
    u32 field4;
    u32 field8;
    u32 fieldc;
    u32 field10;
    u32 field14;
    u32 field18;
} AllocStruct;

extern UnkStruct *data_0219A8C8;
extern UnkStruct2 *data_0219A8E0;
extern void *data_0219A8B8;

void *MtCollisionUtil_MtFunc32X2_createInstance(void)
{
    Vtable *vt;
    AllocStruct *obj;
    UnkStruct2 *s2;

    vt = *(Vtable **)data_0219A8C8;
    obj = vt->func(0x1c, 0x10);
    if (obj != 0) {
        obj->field4 = 0;
        obj->vtable = (u32 *)data_0219A8B8;
        s2 = data_0219A8E0;
        obj->field14 = 0;
        obj->field18 = 0;
        obj->fieldc = s2->field70;
        obj->field10 = s2->field74;
    }
    return obj;
}
