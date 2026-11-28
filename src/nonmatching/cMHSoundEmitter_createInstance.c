/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_003b2744();
extern s32 data_00cba190;

void cMHSoundEmitter_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&data_00cba190);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x860, 0x10, (*(s32 *)((u8 *)(&data_00cba190) + 0x1C))) != 0) {
        init_003b2744();
    }
}
