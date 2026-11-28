/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 **initParam();
extern s32 uEm030_DTI;
extern s32 uEm030_vftable;

void uEm030_createInstance(void) {
    void **temp_r0;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r4;

    temp_r5 = 0x1E80;
    temp_r4 = 0x10;
    temp_r0 = MtDTI_allocator(&uEm030_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uEm030_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, temp_r5, temp_r4, temp_r3) != 0) {
        *initParam() = &uEm030_vftable;
    }
}
