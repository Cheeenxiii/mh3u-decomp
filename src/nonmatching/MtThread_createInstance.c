/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 MtThread_ctor(s32, s32, s32, s32, s32);
extern s32 MtThread_DTI;

void MtThread_createInstance(void) {
    s32 temp_r0_2;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&MtThread_DTI);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x78, 0x10, (*(s32 *)((u8 *)(&MtThread_DTI) + 0x1C)));
    if (temp_r0_2 != 0) {
        MtThread_ctor(temp_r0_2, 0x1000, 0, 0, 0);
    }
}
