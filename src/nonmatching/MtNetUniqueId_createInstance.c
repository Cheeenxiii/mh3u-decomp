/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s64 clearMemory(s32 arg0, s32 arg1);
s32 func_0022d354(s32 arg0, s32);
extern u8 MtNetUniqueId_DTI;
extern s32 data_00b52e10;

typedef s32 VFn9(u8 *, s32, s32, s32);
u8 *MtNetUniqueId_createInstance(void) {
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r2;

    temp_r0 = MtDTI_allocator(&MtNetUniqueId_DTI);
    var_r0 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x70, 0x10, LD(s32, &MtNetUniqueId_DTI, 0x1C));
    if (var_r0 != 0) {
        temp_r0_2 = (u8 *) func_0022d354(var_r0, data_00b52e10);
        LD(s32, temp_r0_2, 0x2C) = 0;
        temp_r2 = temp_r0_2 + 0x30;
        LDP(s32, temp_r0_2, 0) = &data_00b52e10;
        LDP(void, temp_r0_2, 0x24) = temp_r2;
        LD(s32, temp_r0_2 + 0x24, 4) = 0x40;
        clearMemory((s32) temp_r2, 0x40);
        var_r0 = (s32) temp_r0_2;
    }
    return (u8 *) var_r0;
}
