/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_00104b98(s32, s32, s32, s32, s32);
void **MtDTI_allocator(s32 *);
extern s32 data_00b6df0c;
extern s32 nCollisionUtil_cThreadFunc_DTI;

void nCollisionUtil_cThreadFunc_createInstance(void) {
    s32 temp_r0_2;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nCollisionUtil_cThreadFunc_DTI);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x78, 0x10, (*(s32 *)((u8 *)(&nCollisionUtil_cThreadFunc_DTI) + 0x1C)));
    if (temp_r0_2 != 0) {
        *func_00104b98(temp_r0_2, 0x1000, 0, 0, 0) = &data_00b6df0c;
    }
}
