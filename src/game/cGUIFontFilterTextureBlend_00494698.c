#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
extern s32 data_00b6237c;
extern s32 data_00d93a98;

typedef s32 VFnB(void **, u8 *);
void cGUIFontFilterTextureBlend_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp_r1;

    temp_r1 = (s32)&data_00b6237c;
    LD(s32, arg0, 0x10) = LD(s32, arg0, 0x10);
    LDP(s32, arg0, 0) = (s32 *)temp_r1;
    if (LD(s32, arg0, 0x10) != 0) {
        func_0097e030(LD(s32, arg0, 0x10));
        LD(s32, arg0, 0x10) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d93a98);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
