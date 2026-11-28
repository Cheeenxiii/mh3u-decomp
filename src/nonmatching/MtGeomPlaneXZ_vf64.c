/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtCtrPhysicalAllocator_vf15(u8 *);
s32 MtNetObject_dtor_0022d3f8(s32);
s32 func_0022d080(u8 *);
s32 release_0022d104(u8 *);
s32 clearPointer(s32, u8 *);
extern s32 data_00b52d80;

void MtGeomPlaneXZ_vf64(u8 *arg0) {
    s32 temp_r0_2;
    void **temp_r0;
    u8 *temp_r1;

    temp_r1 = (u8 *)&data_00b52d80;
    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)temp_r1;
    (*(void **)((u8 *)(arg0) + 0x24)) = temp_r1 + 0x6C;
    func_0022d080(arg0);
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x78));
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
