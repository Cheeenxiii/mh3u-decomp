#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 uModel_Motion_vftable;
extern s32 uModel_Motion_DTI;

typedef s32 VFnB(void **, s32);
u8 *uModel_Motion_dtor_00863c44(u8 *arg0) {
    void **temp_r0;

    LDP(s32, arg0, 0) = &uModel_Motion_vftable;
    temp_r0 = MtDTI_allocator(&uModel_Motion_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x128));
    return arg0;
}
