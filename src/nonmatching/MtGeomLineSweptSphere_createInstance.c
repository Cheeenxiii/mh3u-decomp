/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u8 pad[0x10];
} UnkStruct;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u8 pad[0x10];
    f32 unk1c;
    u8 pad2[0xc];
    f32 unk2c;
} UnkStruct2;

extern void *MtGeomLineSweptSphere_createInstance_vtable;

void MtGeomLineSweptSphere_createInstance(void)
{
    UnkStruct *s;
    UnkStruct2 *p;
    void *vtable;
    void *(*fn)(u32, u32);
    u32 *vt;
    u32 *g;

    s = (UnkStruct *)0x38;
    vtable = (void *)0x10;
    fn = (void *(*)(u32, u32))0x105828;
    vt = (u32 *)fn((u32)vtable, (u32)s);
    vt = (u32 *)vt[0];
    g = (u32 *)&MtGeomLineSweptSphere_createInstance_vtable;
    p = (UnkStruct2 *)((void *(*)(u32, u32))vt[0x24])((u32)vtable, (u32)s);
    if (p == 0) {
        return;
    }
    p->unk0 = (u32)&MtGeomLineSweptSphere_createInstance_vtable;
    p->unk8 = 0;
    p->unk1c = 0.0f;
    p->unk2c = 0.0f;
    p->unk4 = 0x13;
    p->unk0 = (u32)&MtGeomLineSweptSphere_createInstance_vtable;
}
