/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0015b3bc(s32, s32);
extern s32 data_00d9873c;

void rGrassWind_cParamSet_createInstance(void) {
    s32 temp_r0_2;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&data_00d9873c);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x18, 0x10, (*(s32 *)((u8 *)(&data_00d9873c) + 0x1C)));
    if (temp_r0_2 != 0) {
        func_0015b3bc(temp_r0_2, 0);
    }
}
