/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 func_009bdb94(s32 arg0);
extern u8 uQnpc002_DTI;
extern s32 uQnpc002_vftable;

typedef s32 VFn9(u8 *, s32, s32, s32, u8);
void uQnpc002_createInstance(void) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&uQnpc002_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0xE08, 0x10, LD(s32, &uQnpc002_DTI, 0x1C), uQnpc002_DTI);
    if (temp_r0_2 != 0) {
        *(s32 **) func_009bdb94(temp_r0_2) = &uQnpc002_vftable;
    }
}
