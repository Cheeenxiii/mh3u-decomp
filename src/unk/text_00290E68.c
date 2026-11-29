#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 uEffect_DTI;

typedef s32 VFnB(void **, s32);
void func_00290e68(u8 *arg0) {
    void **temp_r0;

    if (LD(s32, arg0, 0x124) != 0) {
        temp_r0 = MtDTI_allocator(&uEffect_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x124));
        LD(s32, arg0, 0x124) = 0;
        LD(s32, arg0, 0x128) = 0;
        LD(s32, arg0, 0x12C) = 0;
    }
}
