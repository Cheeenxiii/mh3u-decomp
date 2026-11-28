/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_002fa770();
extern s32 uIDCockpitBox_DTI;

void uIDCockpitBox_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uIDCockpitBox_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x310, 0x10, (*(s32 *)((u8 *)(&uIDCockpitBox_DTI) + 0x1C))) != 0) {
        init_002fa770();
    }
}
