/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 MtPerformanceTimer_DTI;
extern s32 data_00b5bddc;

typedef s32 **VFn9(void **, s32, s32, s32);
void MtPerformanceTimer_createInstance(void) {
    s32 **temp_r0_2;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&MtPerformanceTimer_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x18, 0x10, LD(s32, &MtPerformanceTimer_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        *temp_r0_2 = &data_00b5bddc;
    }
}
