/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_00a44024();
extern s32 data_00b6e518;
extern s32 data_00cba130;

void uSoundZoneBase_cGroupManager_dtor(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6e518;
    if ((*(s32 *)((u8 *)(arg0) + 8)) != 0) {
        func_00a44024();
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00cba130);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
