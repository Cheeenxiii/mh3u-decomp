/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 releaseAll_0052674c(s32);
s32 func_00541168(s32, s32, s32);
s32 func_0097e030(s32);
s32 sID_IDBase_dtor_005294ac(u8 *);
extern s32 data_00c406a0;
extern s32 data_00ca8924;
extern s32 sID_IDResident_DTI;
extern s32 sID_IDResident_vftable;

void sID_IDResident_dtor(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x5C));
    (*(s32 **)((u8 *)(arg0) + 0)) = &sID_IDResident_vftable;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        (*(s32 *)((u8 *)(arg0) + 0x5C)) = 0;
    }
    func_00541168(data_00ca8924, (*(s32 *)((u8 *)(arg0) + 0x5C)), 0);
    releaseAll_0052674c(data_00c406a0);
    temp_r4 = sID_IDBase_dtor_005294ac(arg0);
    temp_r0 = MtDTI_allocator(&sID_IDResident_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
