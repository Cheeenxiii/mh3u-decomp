/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 **func_001f36f0();
extern s32 data_00b59170;
extern s32 uIDCockpitBallet_DTI;

void uIDCockpitBallet_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uIDCockpitBallet_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1F8, 0x10, (*(s32 *)((u8 *)(&uIDCockpitBallet_DTI) + 0x1C))) != 0) {
        *func_001f36f0() = &data_00b59170;
    }
}
