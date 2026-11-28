/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_009a6318(void *);
extern s32 uIDCommonHunterNote_DTI;
extern s32 uIDCommonHunterNote_vftable;

void uIDCommonHunterNote_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uIDCommonHunterNote_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x208, 0x10, (*(s32 *)((u8 *)(&uIDCommonHunterNote_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_009a6318(temp_r0);
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uIDCommonHunterNote_vftable;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x205)) = 0;
    }
}
