/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6e5bc;
extern s32 data_00d93178;

typedef s32 VFnB(void **, s32);
typedef s32 VFnB_2(void **, u8 *);
void MtCollisionUtil_MtFuncBase_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;

    temp_r5 = LD(s32, arg0, 4);
    LDP(s32, arg0, 0) = &data_00b6e5bc;
    if (temp_r5 != 0) {
        temp_r0 = MtDTI_allocator(&data_00d93178);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r5);
    }
    temp_r0_2 = MtDTI_allocator(&data_00d93178);
    VCALL(temp_r0_2, 0xB, VFnB_2)(temp_r0_2, arg0);
}
