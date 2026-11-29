/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
void func_00a44024(s32 arg0);
extern s32 data_00b713e8;
extern u8 nAI_LocalPropertyList_DTI;

typedef s32 VFnB(u8 *, u8 *);
void setModel_0051a664(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    LDP(s32, arg0, 0) = &data_00b713e8;
    temp_r0 = LD(s32, arg0, 8);
    if (temp_r0 != 0) {
        func_00a44024(temp_r0 - 8);
    }
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
    temp_r0_2 = MtDTI_allocator(&nAI_LocalPropertyList_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, arg0);
}
