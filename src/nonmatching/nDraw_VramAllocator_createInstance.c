/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 **func_00108630();
extern s32 data_00b72bc0;
extern s32 data_00d8a3b8;

void nDraw_VramAllocator_createInstance(void) {
    void **temp_r0;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&data_00d8a3b8);
    temp_r3 = *(s32 *)((u8 *)(&data_00d8a3b8) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x74, 0x10, temp_r3) != 0) {
        *func_00108630() = &data_00b72bc0;
    }
}
