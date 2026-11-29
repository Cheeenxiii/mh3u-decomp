/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
void loadResources_007eb8b4(s32 arg0);
extern P(void *) data_00ca8980;
extern s32 func_007f2be8;
extern s32 rModel_DTI;

typedef s32 VFnC(void **, s32 *, s32 *, s32);
typedef s32 VFn16(u8 *, s32);
void uEm056_vf45(u8 *self) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r0;
    u8 *temp_r0_4;

    temp_r4 = self + 0x1C00;
    temp_r0 = LDP(void, temp_r4, 0x328);
    if (temp_r0 != NULL) {
        temp_r0_2 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            LDP(void, temp_r4, 0x328) = NULL;
        } else {
            temp_r0_3 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rModel_DTI, &func_007f2be8, 1);
            temp_r0_4 = LDP(void, temp_r4, 0x328);
            VCALL(temp_r0_4, 0x16, VFn16)(temp_r0_4, temp_r0_3);
            if (temp_r0_3 != 0) {
                func_0097e030(temp_r0_3);
            }
        }
    }
    loadResources_007eb8b4((s32) self);
}
