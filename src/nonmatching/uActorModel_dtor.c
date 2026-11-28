/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 func_0097e030();
s32 uModel_dtor_00864fa4(u8 *);
extern s32 data_00b4fdb4;
extern s32 data_00d8c290;
extern s32 func_0025a69c;

void uActorModel_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4fdb4;
    if ((*(s32 *)((u8 *)(arg0) + 0x1060)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x1060)) = 0;
    }
    forEachReverse(arg0 + 0xC60, &func_0025a69c, 0x10, 0x40);
    temp_r4 = uModel_dtor_00864fa4(arg0);
    temp_r0 = MtDTI_allocator(&data_00d8c290);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
