/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b4ff18;
extern s32 data_00d8bc70;

void func_00681624(u8 *arg0, s32 arg1) {
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s32 **)((u8 *)(arg0) + 0x1A8)) = &data_00b4ff18;
    temp_r0 = MtDTI_allocator(&data_00d8bc70);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
