/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern s32 data_00b71ce8;
extern u8 nGUI_Language_DTI;

typedef s32 **VFn9(u8 *, s32, s32, s32);
void nGUI_Language_createInstance(void) {
    s32 **temp_r0_2;
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&nGUI_Language_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 4, 0x10, LD(s32, &nGUI_Language_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        *temp_r0_2 = &data_00b71ce8;
    }
}
