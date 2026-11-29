/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
u8 *func_00264fc4();
extern s32 data_00b4e2c0;
extern s32 uEffect029_DTI;

typedef s32 VFn9(void **, s32, s32, s32);
void uEffect029_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uEffect029_DTI);
    if (VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0xE0, 0x10, LD(s32, &uEffect029_DTI, 0x1C)) != 0) {
        temp_r0_2 = func_00264fc4();
        LD(s32, temp_r0_2, 0xD8) = (s32) (temp_r0_2 + 0xB0);
        LD(s32, temp_r0_2, 0xB0) = 0;
        LDP(s32, temp_r0_2, 0) = &data_00b4e2c0;
        LD(s32, temp_r0_2, 0xB4) = 0;
        LD(s32, temp_r0_2, 0xB8) = 0;
        LD(s32, temp_r0_2, 0xBC) = 0;
        LD(s32, temp_r0_2, 0xC0) = 0;
        LD(s32, temp_r0_2, 0xC4) = 0;
        LD(s32, temp_r0_2, 0xC8) = 0;
        LD(s32, temp_r0_2, 0xCC) = 0;
        LD(s32, temp_r0_2, 0xD0) = 0;
        LD(s32, temp_r0_2, 0xD4) = 0;
        LD(s32, temp_r0_2, 0xAC) = 0x1D;
    }
}
