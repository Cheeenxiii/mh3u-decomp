/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 initDefaults_0030d158();
extern s32 data_00d8c410;

void uSceneCapture_createInstance(void) {
    void **temp_r0;
    void **r4;
    void **r5;

    r4 = (void **)0xC0;
    r5 = (void **)0x10;
    temp_r0 = MtDTI_allocator(&data_00d8c410);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, (s32)r4, (s32)r5, (*(s32 *)((u8 *)(&data_00d8c410) + 0x1C))) != 0) {
        initDefaults_0030d158();
    }
}
