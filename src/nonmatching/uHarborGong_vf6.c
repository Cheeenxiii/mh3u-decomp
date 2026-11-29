/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001f55e8(u8 *arg0, s32 arg1);
void func_0097e030(s32 arg0);
void setTarget_001f5544(u8 *arg0, s32 arg1);
s32 uStageScheduler_vf6(u8 *);
extern P(void *) data_00ca8980;
extern s32 func_00272688;
extern s32 rScheduler_DTI;

typedef s32 VFnC(void **, s32 *, s32 *, s32);
typedef s32 VFn10(u8 *);
void uHarborGong_vf6(u8 *self) {
    s32 temp_r0;

    temp_r0 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rScheduler_DTI, &func_00272688, 1);
    if (temp_r0 != 0) {
        setTarget_001f5544(self, temp_r0);
        func_0097e030(temp_r0);
        func_001f55e8(self, 1);
        LD(s8, self, 0x41) = 0;
        uStageScheduler_vf6(self);
        return;
    }
    VCALL(self, 0x10, VFn10)(self);
}
