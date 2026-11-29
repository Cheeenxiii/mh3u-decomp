/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 initState(u8 *);
u8 *cUnit_ctor();
extern s32 data_00b4ff18;
extern s32 data_00b6cea4;
extern s32 data_00b74484;
extern s32 uCnsIK_uCnsJoint_DTI;

typedef u8 *VFn9(void **, s32, s32, s32);
u8 *uCnsIK_uCnsJoint_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;

    temp_r0 = MtDTI_allocator(&uCnsIK_uCnsJoint_DTI);
    var_r0 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x70, 0x10, LD(s32, &uCnsIK_uCnsJoint_DTI, 0x1C));
    if (var_r0 != NULL) {
        temp_r0_2 = cUnit_ctor();
        LDP(s32, temp_r0_2, 0) = &data_00b4ff18;
        LDP(s32, temp_r0_2, 0x30) = &data_00b6cea4;
        initState(temp_r0_2);
        var_r0 = temp_r0_2;
        LDP(s32, temp_r0_2, 0) = &data_00b74484;
        LD(s8, temp_r0_2, 0x6C) = 0;
        LD(s32, temp_r0_2, 0x68) = 0;
    }
    return var_r0;
}
