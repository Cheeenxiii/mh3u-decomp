#include "types.h"
#include "ptr.h"

f32 func_00a36d50(s32 arg0);
void uBaseModel_vf9(u8 *arg0);

void uEffect062_createProperty(void)
{
}

typedef s32 VFn10(u8 *);
void uEffect062_vf9(u8 *self) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 0x1E8);
    if (temp_r0 != NULL) goto vg1; vg1b:;
    VCALL(self, 0x10, VFn10)(self);
 return; vg1: { {
        temp_r1 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            LDP(void, self, 0x1E8) = NULL;
            /* Duplicate return node #5. Try simplifying control flow for better match */
            VCALL(self, 0x10, VFn10)(self);
            return;
        }
        if (func_00a36d50((s32) temp_r0) <= 0.0f) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            VCALL(self, 0x10, VFn10)(self);
            return;
        }
        uBaseModel_vf9(self);
        return;
    } } goto vg1b; }
