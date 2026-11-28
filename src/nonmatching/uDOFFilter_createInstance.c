/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 createTextures();
extern s32 data_00d8bdf0;

void uDOFFilter_createInstance(void) {
    void **temp_r0;
    s32 *temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = 0x320;
    temp_r4 = &data_00d8bdf0;
    temp_r6 = 0x10;
    temp_r0 = MtDTI_allocator(temp_r4);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, temp_r5, temp_r6, (*(s32 *)((u8 *)temp_r4 + 0x1C))) != 0) {
        createTextures();
    }
}
