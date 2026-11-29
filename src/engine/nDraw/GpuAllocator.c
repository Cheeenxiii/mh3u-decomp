#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b727f0;
extern s32 data_00ca87f8;
extern s32 data_00d8a3d8;

typedef s32 VFn1(void **);
typedef s32 VFnB(void **, s32 **);
void nDraw_GpuAllocator_dtor(s32 **arg0) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r5;

    var_r4 = 0;
    *arg0 = &data_00b727f0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4);
        temp_r0 = *(void ***)(temp_r5 + 4);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            *(void ***)(temp_r5 + 4) = NULL;
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    data_00ca87f8 = 0;
    temp_r0_2 = MtDTI_allocator(&data_00d8a3d8);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, arg0);
}
