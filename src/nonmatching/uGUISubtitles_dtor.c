/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 func_0097e030();
s32 uGUI_dtor_0054a1f0(u8 *);
s32 uGUI_vf34(u8 *);
extern s32 data_00b53b78;
extern s32 data_00d8be90;
extern s32 func_002f91f4;

void uGUISubtitles_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b53b78;
    (*(s8 *)((u8 *)(arg0) + 0x860)) = 0;
    if ((*(s32 *)((u8 *)(arg0) + 0x174)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x174)) = 0;
    }
    uGUI_vf34(arg0);
    forEachReverse(arg0 + 0x17C, &func_002f91f4, 0x54, 0x15);
    temp_r4 = uGUI_dtor_0054a1f0(arg0);
    temp_r0 = MtDTI_allocator(&data_00d8be90);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
