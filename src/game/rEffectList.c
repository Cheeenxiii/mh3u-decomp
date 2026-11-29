#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 rEffectList_release(u8 *);
s32 cResource_dtor_0097e108(u8 *);
extern s32 rEffectList_vftable;
extern s32 rEffectList_DTI;

typedef s32 VFnB(void **, s32);
void rEffectList_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    LDP(s32, arg0, 0) = &rEffectList_vftable;
    rEffectList_release(arg0);
    LD(s16, arg0, 0x70) = 0;
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0 = MtDTI_allocator(&rEffectList_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
