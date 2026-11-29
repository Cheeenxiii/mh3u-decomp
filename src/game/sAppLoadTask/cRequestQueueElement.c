#include "types.h"

void **MtDTI_allocator(s32 *);
s32 MtString_dtor(u8 *);
extern s32 data_00b6d434;
extern s32 data_00cbefa0;

void sAppLoadTask_cRequestQueueElement_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b6d434;
    MtString_dtor((u8 *)arg0 + 4);
    temp_r0 = MtDTI_allocator(&data_00cbefa0);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

s32 **sAppLoadTask_cRequestQueueElement_dtor_0029f3ac(s32 **arg0) {
    *arg0 = &data_00b6d434;
    MtString_dtor((u8 *)arg0 + 4);
    return arg0;
}
