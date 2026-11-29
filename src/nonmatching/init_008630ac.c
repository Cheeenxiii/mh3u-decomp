/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern s32 data_00b75094;
extern u8 uModel_Joint_DTI;

typedef s32 VFnB(u8 *, u8 *);
void init_008630ac(u8 *arg0) {
    u8 *temp_r0;

    LD(s32, arg0, 0xA0) = 0;
    LDP(s32, arg0, 0) = &data_00b75094;
    temp_r0 = MtDTI_allocator(&uModel_Joint_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
