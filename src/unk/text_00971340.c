#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void **MtDTI_allocator(s32 *);
extern s32 sLtSound_DTI;

void func_00971340(u8 *self) {
    rGUI_zeroMemory(LD(s32, self, 0x44), LD(s32, self, 0x34) * 4);
    rGUI_zeroMemory(LD(s32, self, 0x4C), LD(s32, self, 0x38) * 4);
    rGUI_zeroMemory(LD(s32, self, 0x50), LD(s32, self, 0x38) * 4);
    rGUI_zeroMemory(LD(s32, self + 0x3C, 0x2C), LD(s32, self, 0x3C) * 4);
}

typedef s32 VFnB(void **, s32);
void func_0097138c(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r0 = MtDTI_allocator(&sLtSound_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x44));
    temp_r0_2 = MtDTI_allocator(&sLtSound_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, LD(s32, arg0, 0x4C));
    temp_r0_3 = MtDTI_allocator(&sLtSound_DTI);
    VCALL(temp_r0_3, 0xB, VFnB)(temp_r0_3, LD(s32, arg0, 0x50));
    temp_r0_4 = MtDTI_allocator(&sLtSound_DTI);
    VCALL(temp_r0_4, 0xB, VFnB)(temp_r0_4, LD(s32, arg0, 0x68));
    LD(s32, arg0, 0x44) = 0;
    LD(s32, arg0, 0x4C) = 0;
    LD(s32, arg0, 0x50) = 0;
    LD(s32, arg0, 0x68) = 0;
}
