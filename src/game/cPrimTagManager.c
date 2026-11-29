#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 cPrimTagManager_DTI;
extern s32 data_00b5754c;

/* destroyPrimTagManager */
typedef s32 VFnB(void **, s32);
typedef s32 VFnB_2(void **, u8 *);
void cPrimTagManager_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    s32 temp_val;

    temp_val = LD(s32, arg0, 4);
    LDP(s32, arg0, 0) = &data_00b5754c;
    if (temp_val != 0) {
        temp_r0 = MtDTI_allocator(&cPrimTagManager_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 4));
        LD(s32, arg0, 4) = 0;
    }
    if (LD(s32, arg0, 8) != 0) {
        temp_r0_2 = MtDTI_allocator(&cPrimTagManager_DTI);
        VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, LD(s32, arg0, 8));
        LD(s32, arg0, 8) = 0;
    }
    temp_r0_3 = MtDTI_allocator(&cPrimTagManager_DTI);
    VCALL(temp_r0_3, 0xB, VFnB_2)(temp_r0_3, arg0);
}
