/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_001f36f0();
extern s32 uIDCockpitFilter_DTI;
extern s32 uIDCockpitFilter_vftable;

void uIDCockpitFilter_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uIDCockpitFilter_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uIDCockpitFilter_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x200, 0x10, temp_r3) != 0) {
        temp_r0_2 = func_001f36f0();
        *(s32 *)((u8 *)(temp_r0_2) + 0x1FC) = 0;
        *(s32 **)((u8 *)(temp_r0_2) + 0) = &uIDCockpitFilter_vftable;
        *(s32 *)((u8 *)(temp_r0_2) + 0x1F8) = 0;
    }
}
