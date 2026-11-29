#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 releaseAll_0052674c(s32);
s32 func_00541168(s32, s32, s32);
s32 func_0097e030(s32);
s32 sID_IDBase_dtor_005294ac(u8 *);
extern s32 data_00c406a0;
extern s32 data_00ca8924;
extern s32 sID_IDResident_DTI;
extern s32 sID_IDResident_vftable;

typedef s32 VFnB(void **, s32);
void sID_IDResident_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = LD(s32, arg0, 0x5C);
    LDP(s32, arg0, 0) = &sID_IDResident_vftable;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        LD(s32, arg0, 0x5C) = 0;
    }
    func_00541168(data_00ca8924, LD(s32, arg0, 0x5C), 0);
    releaseAll_0052674c(data_00c406a0);
    temp_r4 = sID_IDBase_dtor_005294ac(arg0);
    temp_r0 = MtDTI_allocator(&sID_IDResident_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
