/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *initParam();
extern s32 data_00b65784;
extern s32 uEm022_DTI;

void uEm022_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 *p;

    temp_r0 = MtDTI_allocator(&uEm022_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1E90, 0x10, (*(s32 *)((u8 *)(&uEm022_DTI) + 0x1C))) != 0) {
        temp_r0_2 = initParam();
        *(s32 **)((u8 *)(temp_r0_2) + 0) = &data_00b65784;
        p = (s32 *)(temp_r0_2 + 0x1E6C);
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        p[7] = 0;
    }
}
