/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initShapeInfo */
#include "types.h"
#include "engine/nZone/ShapeInfoCapsule.h"

s32 **func_0013c770(s32 **, s32, s32 *, s32, s32, s32);
s32 **init_0013c4a4(s32 **, s32, s32 *, s32, s32);
s32 **init_0013c600(s32 **, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32 **);
s32 nZone_ShapeInfoBase_createProperty();
extern s32 data_00b35d58;
extern s32 data_00b35d60;
extern s32 func_0058ab74;
extern s32 func_0058ab7c;
extern s32 func_0058ab88;
extern s32 func_0058ab94;
extern s32 func_0058ab9c;
extern s32 func_0058aba0;
extern s32 func_0058abac;

void nZone_ShapeInfoCapsule_createProperty(nZone_ShapeInfoCapsule *self, s32 arg1) {
    u8 sp8[0x44];
    s32 *p;
    s32 *q;

    nZone_ShapeInfoBase_createProperty();
    insertNode_00319e20(arg1, init_0013c4a4((s32 **)sp8, (s32)self, &func_0058ab74, 0x19, 4));
    insertNode_00319e20(arg1, init_0013c600((s32 **)sp8, (s32)self, &func_0058ab7c, (s32)&self->Position0, 2, 0));
    insertNode_00319e20(arg1, init_0013c600((s32 **)sp8, (s32)self, &func_0058ab88, (s32)&self->Position1, 2, 0));
    insertNode_00319e20(arg1, func_0013c770((s32 **)sp8, (s32)self, &func_0058ab94, (s32)&self->Radius, 2, 0));
    insertNode_00319e20(arg1, init_0013c4a4((s32 **)sp8, (s32)self, &func_0058ab9c, 0x1F, 0));
    insertNode_00319e20(arg1, init_0013c4a4((s32 **)sp8, (s32)self, &func_0058aba0, 0x19, 0));
    *(s16 *)(sp8 + 4) = 0x2E;
    *(s32 **)sp8 = &func_0058abac;
    *(s16 *)(sp8 + 6) = 0;
    *(s32 *)(sp8 + 0xC) = (s32)&self->Position0;
    *(s32 *)(sp8 + 8) = (s32)self;
    *(s32 *)(sp8 + 0x14) = 0;
    p = (s32 *)&data_00b35d58;
    q = (s32 *)&data_00b35d60;
    *(s32 *)(sp8 + 0x1C) = p[0];
    *(s32 *)(sp8 + 0x20) = p[1];
    *(s32 *)(sp8 + 0x24) = q[0];
    *(s32 *)(sp8 + 0x28) = q[1];
    *(s32 *)(sp8 + 0x2C) = 0;
    *(s32 *)(sp8 + 0x30) = 0;
    *(s32 *)(sp8 + 0x34) = 0;
    insertNode_00319e20(arg1, (s32 **)sp8);
    insertNode_00319e20(arg1, init_0013c4a4((s32 **)sp8, (s32)self, &func_0058ab9c, 0x1F, 0));
}
