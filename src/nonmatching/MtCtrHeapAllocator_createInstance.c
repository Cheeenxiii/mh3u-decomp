/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 initMpr_003fb77c();
extern s32 data_00d60a60;

void MtCtrHeapAllocator_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&data_00d60a60);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xA4, 0x10, (*(s32 *)((u8 *)(&data_00d60a60) + 0x1C))) != 0) {
        initMpr_003fb77c();
    }
}
