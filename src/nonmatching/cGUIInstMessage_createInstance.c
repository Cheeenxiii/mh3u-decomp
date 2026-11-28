/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_003afcc8();
extern s32 data_00d89b88;

void cGUIInstMessage_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&data_00d89b88);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x118, 0x10, (*(s32 *)((u8 *)(&data_00d89b88) + 0x1C))) != 0) {
        init_003afcc8();
    }
}
