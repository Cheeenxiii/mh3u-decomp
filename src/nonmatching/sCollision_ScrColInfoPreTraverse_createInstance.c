/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 **init_0016dd08();
extern s32 data_00b6bdfc;
extern s32 data_00d94ed8;

void sCollision_ScrColInfoPreTraverse_createInstance(void) {
    void **temp_r0;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&data_00d94ed8);
    temp_r3 = *(s32 *)((u8 *)(&data_00d94ed8) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x170, 0x10, temp_r3) != 0) {
        *init_0016dd08() = &data_00b6bdfc;
    }
}
