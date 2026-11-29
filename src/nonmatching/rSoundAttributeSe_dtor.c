/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 cResource_dtor_0097e108(u8 *);
void **MtDTI_allocator(s32 *);
s32 func_0010ffb0(s32, s32 *);
extern s32 data_00b5a72c;
extern s32 rSoundAttributeSe_DTI;
extern s32 func_003ea0f0;
extern s32 rSoundAttributeSe_cSoundAttributeSeData_DTI;

typedef s32 VFnB(void **, s32);
void rSoundAttributeSe_dtor(u8 *arg0) {
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;

    temp_r2 = LD(s32, arg0, 0x64);
    LDP(s32, arg0, 0) = &data_00b5a72c;
    if (temp_r2 != 0) {
        temp_r5 = func_0010ffb0(temp_r2, &func_003ea0f0);
        temp_r0 = MtDTI_allocator(&rSoundAttributeSe_cSoundAttributeSeData_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r5);
        LD(s32, arg0, 0x64) = 0;
    }
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0_2 = MtDTI_allocator(&rSoundAttributeSe_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r4);
}
