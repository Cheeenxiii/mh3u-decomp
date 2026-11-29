/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
void func_0097e030(s32 arg0);
extern s32 data_00b719c4;
extern u8 sID_Message_DTI;

typedef s32 VFnB(u8 *, u8 *);
void func_0052fe30(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    LDP(s32, arg0, 0) = &data_00b719c4;
    temp_r0 = LD(s32, arg0, 4);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, arg0, 4) = 0;
    }
    LD(s32, arg0, 8) = 0;
    temp_r0_2 = MtDTI_allocator(&sID_Message_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, arg0);
}
