/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0, s32);
s32 func_001049c4();
extern s32 data_00ca87f8;
extern u8 data_00d8a3d8;

typedef s32 VFn9(u8 *, s32, s32, s32);
void func_00102a64(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&data_00d8a3d8, arg2);
    var_r0 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x24, 0x10, LD(s32, &data_00d8a3d8, 0x1C));
    if (var_r0 != 0) {
        var_r0 = func_001049c4(var_r0, arg0, arg1, arg2, arg3);
    }
    LD(s32, &data_00ca87f8, 4) = var_r0;
}
