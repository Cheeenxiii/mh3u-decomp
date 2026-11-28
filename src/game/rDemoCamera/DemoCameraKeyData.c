#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 rDemoCamera_DemoCameraKeyData_DTI;

void rDemoCamera_DemoCameraKeyData_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&rDemoCamera_DemoCameraKeyData_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
