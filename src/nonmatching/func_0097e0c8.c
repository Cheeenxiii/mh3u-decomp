/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern u8 cResource_DTI;
extern s32 cResource_vftable;

typedef s32 VFnB(u8 *, u8 *);
void func_0097e0c8(u8 *arg0) {
    u8 *temp_r0;

    LDP(s32, arg0, 0) = &cResource_vftable;
    LD(s16, arg0, 4) = 0;
    LD(s16, arg0, 6) = 0;
    temp_r0 = MtDTI_allocator(&cResource_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
