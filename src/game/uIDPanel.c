#include "types.h"

void func_00292e44(u8 *self, f32 farg0);
void func_00292e68(u8 *arg0, f32 farg0);
extern f32 data_00c9f280;

void uIDPanel_setOffsetPos(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x190));
    if (temp_r0 != NULL) {
        (*(f32 *)((u8 *)(arg0) + 0x1CC)) = (f32) (*(f32 *)((u8 *)(arg1) + 4));
        func_00292e44(temp_r0, (*(f32 *)((u8 *)(arg1) + 0)));
        func_00292e68((*(u8 **)((u8 *)(arg0) + 0x190)), (*(f32 *)((u8 *)(arg0) + 0x1CC)) + data_00c9f280);
    }
}
