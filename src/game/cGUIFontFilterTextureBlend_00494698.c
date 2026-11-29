#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
extern s32 data_00b6237c;
extern s32 data_00d93a98;

void cGUIFontFilterTextureBlend_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp_r1;

    temp_r1 = (s32)&data_00b6237c;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (*(s32 *)((u8 *)(arg0) + 0x10));
    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)temp_r1;
    if ((*(s32 *)((u8 *)(arg0) + 0x10)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x10));
        (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d93a98);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
