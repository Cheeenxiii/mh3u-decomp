#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 rSoundAttributeSe_cSoundAttributeSeData_DTI;

void rSoundAttributeSe_cSoundAttributeSeData_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&rSoundAttributeSe_cSoundAttributeSeData_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

void func_003ea0f0(void) {

}
