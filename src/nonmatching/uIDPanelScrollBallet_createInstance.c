/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 **initDefaultValues_003a2560();
extern s32 data_00b5f770;
extern s32 uIDPanelScrollBallet_DTI;

void uIDPanelScrollBallet_createInstance(void) {
    void **temp_r0;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uIDPanelScrollBallet_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uIDPanelScrollBallet_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x398, 0x10, temp_r3) != 0) {
        *initDefaultValues_003a2560() = &data_00b5f770;
    }
}
