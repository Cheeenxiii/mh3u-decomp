#include "types.h"

f32 func_00a36d50(s32 arg0);
void uBaseModel_vf9(u8 *arg0);

void uEffect062_createProperty(void)
{
}

void uEffect062_vf9(u8 *self) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(self) + 0x1E8));
    if (temp_r0 != NULL) goto vg1; vg1b:;
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x40))(self);
 return; vg1: { {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            (*(void **)((u8 *)(self) + 0x1E8)) = NULL;
            /* Duplicate return node #5. Try simplifying control flow for better match */
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x40))(self);
            return;
        }
        if (func_00a36d50((s32) temp_r0) <= 0.0f) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x40))(self);
            return;
        }
        uBaseModel_vf9(self);
        return;
    } } goto vg1b; }
