/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 cResource_dtor_0097e108(u8 *);
s32 func_0010ffb0(s32, s32 *);
extern s32 data_00b53378;
extern s32 rCollisionObj_DTI;
extern s32 rCollisionObj_cPartsData_DTI;
extern s32 rCollisionObj_cPartsData_dtor_002dad9c;

void rCollisionObj_dtor(u8 *arg0) {
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x68));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b53378;
    if (temp_r2 != 0) {
        temp_r5 = func_0010ffb0(temp_r2, &rCollisionObj_cPartsData_dtor_002dad9c);
        temp_r0 = MtDTI_allocator(&rCollisionObj_cPartsData_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
        (*(s32 *)((u8 *)(arg0) + 0x68)) = 0;
    }
    temp_r5_2 = (*(s32 *)((u8 *)(arg0) + 0x70));
    if (temp_r5_2 != 0) {
        temp_r0_2 = MtDTI_allocator(&rCollisionObj_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r5_2);
        (*(s32 *)((u8 *)(arg0) + 0x70)) = 0;
    }
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0_3 = MtDTI_allocator(&rCollisionObj_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r4);
}
