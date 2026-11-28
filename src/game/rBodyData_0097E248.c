#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 rAppResource_DTI;

void rBodyData_vf15(u8 *arg0) {
    s32 temp_r5;
    void **temp_r0;

    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x60));
    if (temp_r5 != 0) {
        temp_r0 = MtDTI_allocator(&rAppResource_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
        (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x64)) = 0;
}
