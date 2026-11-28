/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_00348d54();
extern s32 uIDCockpitPipe_DTI;

void uIDCockpitPipe_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uIDCockpitPipe_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x2E0, 0x10, (*(s32 *)((u8 *)(&uIDCockpitPipe_DTI) + 0x1C))) != 0) {
        init_00348d54();
    }
}
