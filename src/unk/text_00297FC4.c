#include "types.h"

void func_00293a78(u8 *self, f32 farg0);
void setAlpha(u8 *arg0, f32 farg0);
void func_00297fc4(u8 *arg0, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 4));
    (*(f32 *)((u8 *)(arg0) + 0x40)) = farg0;
    if (temp_r0 != NULL) {
        func_00293a78(temp_r0, farg0);
        setAlpha((*(u8 **)((u8 *)(arg0) + 4)), (*(f32 *)((u8 *)(arg0) + 0x40)));
    }
}
