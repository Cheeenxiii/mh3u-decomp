/* name: dtor */
#include "types.h"

extern s32 data_00d93a78;
#include "game/cGUIFontFilterGradationOverlay.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);

void cGUIFontFilterGradationOverlay_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r1 = (s32)0xb62d24;
    temp_r2 = *(s32 *)((u8 *)(arg0) + 0xc);
    *(s32 **)((u8 *)(arg0) + 0) = (s32 *)temp_r1;
    if (temp_r2 != 0) {
        func_0097e030(temp_r2);
        *(s32 *)((u8 *)(arg0) + 0xc) = 0;
    }
    temp_r0 = MtDTI_allocator((s32 *)&data_00d93a78);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2c))(temp_r0, arg0);
}
