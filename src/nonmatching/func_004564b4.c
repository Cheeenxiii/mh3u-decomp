/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 uIDPanel_dtor_00977530();
extern s32 data_00b56924;
extern s32 uIDPanelButtonWeapon_DTI;

typedef s32 VFnB(void **, s32);
void func_004564b4(s32 **arg0) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = &data_00b56924;
    temp_r4 = uIDPanel_dtor_00977530(arg0, (arg0 + 0x2D8) - 0x2D8);
    temp_r0 = MtDTI_allocator(&uIDPanelButtonWeapon_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
