/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sendRayQuery */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 MtGeomRayY_vf62(s32 *, s32, u16);
s32 MtHeapArray_vf8(s32 *);
s32 appendString(s32 *, void **);
s32 func_00557af4(u8 *, s32, s32, s32, s32);
s32 **init_0022ccd8(s32 *);
s32 pushBack(s32 *, s32);
s32 writeSwappedU32_00135564(s32 *, u16);
s32 writeSwappedU16_001355a8(s32 *, u16);
s32 readBlock(s32 *, void **);
extern s32 MtNetObject_DTI;
extern s32 data_00b4cc4c;
extern s32 data_00ca9e16;

s32 sendRayQuery(u8 *arg0, s32 arg1, s32 arg2, u16 arg3) {
    s32 sp8;
    u8 *sp38;
    s16 sp3C;
    s32 temp_r0_2;
    s32 temp_r4;
    u16 temp_r5;
    void **temp_r0;
    void **temp_r0_3;

    temp_r5 = (*(u16 *)((u8 *)(&data_00ca9e16) + 0));
    temp_r0 = MtDTI_allocator(&MtNetObject_DTI);
    temp_r0_2 = (*(s32 (**)(void **, u16, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, temp_r5, 0x10);
    if (temp_r0_2 == 0) {
        return -1;
    }
    *init_0022ccd8(&sp8) = &data_00b4cc4c;
    MtGeomRayY_vf62(&sp8, temp_r0_2, (*(u16 *)((u8 *)(&data_00ca9e16) + 0)));
    writeSwappedU32_00135564(&sp8, (*(u16 *)((u8 *)(&data_00ca9e16) + 0)));
    writeSwappedU16_001355a8(&sp8, (*(u16 *)((u8 *)(&data_00ca9e16) + 2)));
    writeSwappedU16_001355a8(&sp8, (*(u16 *)((u8 *)(&data_00ca9e16) + 4)));
    readBlock(&sp8, (void **)(arg0 + 0x340));
    writeSwappedU32_00135564(&sp8, arg3);
    sp38 = arg0 + 0x1F0;
    sp3C = 0xC;
    appendString(&sp8, &sp38);
    pushBack(&sp8, (*(s32 *)((u8 *)(arg0) + 0x1D8)));
    pushBack(&sp8, (*(s32 *)((u8 *)(arg0) + 0x1DC)));
    pushBack(&sp8, (*(s32 *)((u8 *)(arg0) + 0x1E0)));
    pushBack(&sp8, (*(s32 *)((u8 *)(arg0) + 0x1E4)));
    pushBack(&sp8, (*(s32 *)((u8 *)(arg0) + 0x1E8)));
    pushBack(&sp8, (*(s32 *)((u8 *)(arg0) + 0x1EC)));
    sp38 = arg0 + 0x308;
    sp3C = 0x20;
    appendString(&sp8, &sp38);
    writeSwappedU32_00135564(&sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0x90)));
    writeSwappedU32_00135564(&sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0x98)));
    writeSwappedU32_00135564(&sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0xA0)));
    writeSwappedU32_00135564(&sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0xA8)));
    writeSwappedU32_00135564(&sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0xB0)));
    writeSwappedU32_00135564(&sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0xB8)));
    writeSwappedU32_00135564(&sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0xC0)));
    writeSwappedU32_00135564(&sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0xC8)));
    writeSwappedU32_00135564(&sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0xD0)));
    temp_r4 = func_00557af4(arg0, arg1, arg2, (*(s32 *)((u8 *)(&sp8) + 0x24)), (*(s32 *)((u8 *)(&sp8) + 0x2C)));
    temp_r0_3 = MtDTI_allocator(&MtNetObject_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r0_2);
    MtHeapArray_vf8(&sp8);
    return temp_r4;
}
