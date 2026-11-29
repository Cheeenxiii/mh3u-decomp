/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
u8 * func_0093dd24(s32 arg0, s32 arg1);
s32 initArray2D(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b75954;
extern s32 data_00b76304;
extern u8 nNetwork_ProtocolBroadcast_Queue_DTI;

typedef u8 *VFn9(u8 *, s32, s32, s32);
u8 *nNetwork_ProtocolBroadcast_Queue_createInstance(void) {
    u8 *temp_r0_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *temp_r0;

    temp_r0_2 = MtDTI_allocator(&nNetwork_ProtocolBroadcast_Queue_DTI);
    temp_r0 = VCALL(temp_r0_2, 0x9, VFn9)(temp_r0_2, 0xC, 0x10, LD(s32, &nNetwork_ProtocolBroadcast_Queue_DTI, 0x1C));
    if (temp_r0 != NULL) {
        LDP(s32, temp_r0, 0) = &data_00b75954;
        var_r0 = func_0093dd24(0x34, 0x10);
        if (var_r0 != NULL) {
            var_r0 = (u8 *) initArray2D((s32) var_r0, 0x100, 0x10000);
        }
        LDP(u8, temp_r0, 4) = var_r0;
        var_r0_2 = func_0093dd24(0x34, 0x10);
        if (var_r0_2 != NULL) {
            var_r0_2 = (u8 *) initArray2D((s32) var_r0_2, 0x400, 0x40000);
        }
        LDP(u8, temp_r0, 8) = var_r0_2;
        LDP(s32, temp_r0, 0) = &data_00b76304;
    }
    return temp_r0;
}
