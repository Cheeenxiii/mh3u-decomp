/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtCtrPhysicalAllocator_vf15(u8 *);
s32 MtNetObject_dtor_0022d3f8(s32);
s32 MtNetObject_vf10(u8 *, s32, s32, s32);
s32 MtNetRanking_updateConnect(u8 *);
s32 clearPointer(s32, u8 *);
s32 func_0010951c(s32, s32);
s32 func_0022d080(u8 *);
s32 func_0046ca2c(u8 *);
s32 func_0097c7f8(s32);
s32 release_0022d104(u8 *);
extern s32 data_00b50da4;
extern s32 data_00ca85d4;

void MtNetRanking_dtor_00285a18(u8 *arg0) {
    s32 temp_r0_2;
    void **temp_r0;

    (*(s8 *)((u8 *)(arg0) + 0x7C)) = 1;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b50da4;
    (*(void **)((u8 *)(arg0) + 0x24)) = (u8 *) (&data_00b50da4 + 0x48);
    if (func_0046ca2c(arg0 + 0x2C) != 0) {
        MtNetObject_vf10(arg0, 0x80090006, 0, 0x80000000);
loop_3:
        if (func_0046ca2c(arg0 + 0x2C) != 0) {
            func_0097c7f8(data_00ca85d4);
            MtNetRanking_updateConnect(arg0);
            func_0010951c(0x01036640, 0);
            goto loop_3;
        }
    }
    func_0022d080(arg0);
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x74));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 8))();
    }
    release_0022d104(arg0);
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x28));
    if (temp_r0_2 != 0) {
        clearPointer(temp_r0_2, arg0);
    }
    MtNetObject_dtor_0022d3f8(MtCtrPhysicalAllocator_vf15(arg0 + 0x2C) - 0x2C);
}
