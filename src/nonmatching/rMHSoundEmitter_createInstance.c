/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0097e064();
extern s32 rMHSoundEmitter_DTI;
extern s32 rMHSoundEmitter_vftable;

void rMHSoundEmitter_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&rMHSoundEmitter_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x68, 0x10, (*(s32 *)((u8 *)(&rMHSoundEmitter_DTI) + 0x1C))) != 0) {
        temp_r0_2 = init_0097e064();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &rMHSoundEmitter_vftable;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0x10;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
    }
}
