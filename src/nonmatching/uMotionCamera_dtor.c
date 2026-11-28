/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030();
extern s32 data_00b54a80;
extern s32 data_00d8c370;

void uMotionCamera_dtor(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b54a80;
    if ((*(s32 *)((u8 *)(arg0) + 0x138)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x138)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8c370);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
