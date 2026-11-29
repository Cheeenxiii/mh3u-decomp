/* Not matching yet: equivalent code, a few instructions differ. */
/* name: vf4 */
#include "types.h"

s32 **func_0013c554(s32 **, s32, s32 *, s32, s32, s32);
s32 **init_0013c4a4(s32 **, s32, s32 *, s32, s32);
s32 insertNode_00319e20(s32, s32 **);
extern s32 data_00b11480;
extern s32 func_001f6474;
extern s32 func_001f6480;
extern s32 func_001f648c;
extern s32 func_001f6494;
extern s32 func_001f6498;
extern s32 func_001f64a4;
extern s32 func_001f64b0;
extern s32 func_001f64bc;
extern s32 func_001f64c4;
extern s32 func_001f64d0;
extern s32 func_001f64dc;
extern s32 func_001f64e8;
extern s32 func_001f64f4;
extern s32 func_001f64fc;
extern s32 func_001f6508;
extern s32 func_001f6514;
extern s32 func_001f6520;
extern s32 func_001f652c;

typedef struct {
    s32 *name;
    s16 type;
    s16 unk6;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Prop;

void uSunFilter_FilterProperty_createProperty(s32 arg0, s32 arg1) {
    Prop p;

    p.name = &func_001f6474;
    p.type = 3;
    p.unk6 = 0;
    p.unk8 = arg0;
    p.unkC = arg0 + 0x38;
    p.unk10 = *(s32 *)(&data_00b11480 + 0x10);
    p.unk14 = *(s32 *)(&data_00b11480 + 0x14);
    p.unk18 = *(s32 *)(&data_00b11480 + 0x18);
    p.unk1C = *(s32 *)(&data_00b11480 + 0x1C);
    p.unk20 = 0;
    p.unk24 = 0;
    p.unk28 = 0;
    insertNode_00319e20(arg1, (s32 **)&p);

    p.name = &func_001f6480;
    p.type = 0xC;
    p.unk6 = 0;
    p.unk8 = arg0;
    p.unkC = arg0 + 4;
    p.unk10 = *(s32 *)(&data_00b11480 + 0x30);
    p.unk14 = *(s32 *)(&data_00b11480 + 0x34);
    p.unk18 = *(s32 *)(&data_00b11480 + 0x38);
    p.unk1C = *(s32 *)(&data_00b11480 + 0x3C);
    p.unk20 = 0;
    p.unk24 = 0;
    p.unk28 = 0;
    insertNode_00319e20(arg1, (s32 **)&p);

    insertNode_00319e20(arg1, init_0013c4a4((s32 **)&p, arg0, &func_001f648c, 0x19, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f6498, arg0 + 8, 0, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f64a4, arg0 + 0xC, 0, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f64b0, arg0 + 0x10, 0, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f64bc, arg0 + 0x14, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4((s32 **)&p, arg0, &func_001f6494, 0x1F, 0));
    insertNode_00319e20(arg1, init_0013c4a4((s32 **)&p, arg0, &func_001f64c4, 0x19, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f64d0, arg0 + 0x18, 0, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f64dc, arg0 + 0x1C, 0, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f64e8, arg0 + 0x20, 0, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f64f4, arg0 + 0x24, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4((s32 **)&p, arg0, &func_001f6494, 0x1F, 0));
    insertNode_00319e20(arg1, init_0013c4a4((s32 **)&p, arg0, &func_001f64fc, 0x19, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f6508, arg0 + 0x28, 0, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f6514, arg0 + 0x2C, 0, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f6520, arg0 + 0x30, 0, 0));
    insertNode_00319e20(arg1, func_0013c554((s32 **)&p, arg0, &func_001f652c, arg0 + 0x34, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4((s32 **)&p, arg0, &func_001f6494, 0x1F, 0));
}
