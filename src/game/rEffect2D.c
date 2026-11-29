#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 cResource_dtor_0097e108(u8 *);
s32 rEffect2D_release(u8 *);
extern s32 rEffect2D_vftable;
extern s32 rEffect2D_DTI;

typedef s32 VFnB(void **, s32);
void rEffect2D_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    LDP(s32, arg0, 0) = &rEffect2D_vftable;
    rEffect2D_release(arg0);
    LD(s32, arg0, 0x6C) = 0;
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0 = MtDTI_allocator(&rEffect2D_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
