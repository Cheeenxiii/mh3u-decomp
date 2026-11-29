/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 MtGeomRayY_vf62(s32 *, s32, u16);
s32 MtHeapArray_vf8(s32 *);
s32 appendString(s32 *, void **);
s32 func_00557af4(u8 *, s32, s32, s32, s32);
s32 **init_0022ccd8(s32 *);
s32 pushBack(s32 *, s32);
s32 pushByte(s32 *, s8);
s32 readBlock(s32 *, u8 *);
s32 writeSwappedU16_001355a8(s32 *, u16);
s32 writeSwappedU32_00135564(s32 *, u16);
extern s32 MtNetObject_DTI;
extern s32 data_00b4cc4c;
extern s32 data_00ca9dc2;

/* name: castRayY */
s32 castRayY_00555630(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4) {
    s32 sp8[14];
    u8 *sp38;
    s16 sp3C;
    s32 temp_r0_2;
    s32 temp_r4;
    u16 temp_r6;
    void **temp_r0;
    void **temp_r0_3;

    temp_r6 = (*(u16 *)((u8 *)(&data_00ca9dc2) + 0));
    temp_r0 = MtDTI_allocator(&MtNetObject_DTI);
    temp_r0_2 = (*(s32 (**)(void **, u16, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, temp_r6, 0x10);
    if (temp_r0_2 == 0) {
        return -1;
    }
    *init_0022ccd8((s32 *)sp8) = &data_00b4cc4c;
    MtGeomRayY_vf62((s32 *)sp8, temp_r0_2, (*(u16 *)((u8 *)(&data_00ca9dc2) + 0)));
    writeSwappedU32_00135564((s32 *)sp8, (*(u16 *)((u8 *)(&data_00ca9dc2) + 0)));
    writeSwappedU16_001355a8((s32 *)sp8, (*(u16 *)((u8 *)(&data_00ca9dc2) + 2)));
    writeSwappedU16_001355a8((s32 *)sp8, (*(u16 *)((u8 *)(&data_00ca9dc2) + 4)));
    pushBack((s32 *)sp8, arg4);
    pushBack((s32 *)sp8, (*(s32 *)((u8 *)(arg3) + 0)));
    writeSwappedU32_00135564((s32 *)sp8, (u16) (*(s32 *)((u8 *)(arg3) + 8)));
    pushByte((s32 *)sp8, (*(s8 *)((u8 *)(arg3) + 0x7C)));
    pushBack((s32 *)sp8, (*(s32 *)((u8 *)(arg0) + 0x334)));
    writeSwappedU32_00135564((s32 *)sp8, (u16) (*(s32 *)((u8 *)(arg0) + 0x33C)));
    pushByte((s32 *)sp8, (*(s8 *)((u8 *)(arg0) + 0x3B0)));
    sp38 = arg0 + 0x3C8;
    sp3C = 0x20;
    appendString((s32 *)sp8, &sp38);
    readBlock((s32 *)sp8, arg0 + 0x340);
    sp38 = arg0 + 0x3C0;
    sp3C = 6;
    appendString((s32 *)sp8, &sp38);
    temp_r4 = func_00557af4(arg0, arg1, arg2, (*(s32 *)((u8 *)(sp8) + 0x24)), (*(s32 *)((u8 *)(sp8) + 0x2C)));
    temp_r0_3 = MtDTI_allocator(&MtNetObject_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r0_2);
    MtHeapArray_vf8((s32 *)sp8);
    return temp_r4;
}
