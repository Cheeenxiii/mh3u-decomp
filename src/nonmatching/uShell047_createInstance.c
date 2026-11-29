/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 func_0086f18c(void);
extern s32 data_00b6ac1c;
extern u8 uShell047_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
void uShell047_createInstance(void) {
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&uShell047_DTI);
    if (VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x488, 0x10, LD(s32, &uShell047_DTI, 0x1C)) != 0) {
        *(s32 **) func_0086f18c() = &data_00b6ac1c;
    }
}
