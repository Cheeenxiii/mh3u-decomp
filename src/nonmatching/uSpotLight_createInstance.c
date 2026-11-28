/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 initDefault_001f5da4();
extern s32 data_00d8c010;

void uSpotLight_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&data_00d8c010);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1E0, 0x10, (*(s32 *)((u8 *)(&data_00d8c010) + 0x1C))) != 0) {
        initDefault_001f5da4();
    }
}
