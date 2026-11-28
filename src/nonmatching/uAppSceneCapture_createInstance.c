/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *initDefaults_0030d158();
extern s32 uAppSceneCapture_DTI;
extern s32 uAppSceneCapture_vftable;

void uAppSceneCapture_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uAppSceneCapture_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uAppSceneCapture_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xC8, 0x10, temp_r3) != 0) {
        temp_r0_2 = initDefaults_0030d158();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uAppSceneCapture_vftable;
        (*(s8 *)((u8 *)(temp_r0_2) + 0xC0)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0xC1)) = 0;
    }
}
