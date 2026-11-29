#include "types.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_0041781c(u8 *self) {
    s32 *var_r1;

    var_r1 = (*(s32 **)((u8 *)(self) + 0xF8));
    if (var_r1 != NULL) {
        var_r1 = (s32 *) (*var_r1);
    }
    (*(s32 **)((u8 *)(self) + 0x20C)) = var_r1;
    if (var_r1 != NULL) {
        (*(s32 *)((u8 *)(self) + 0x210)) = (s32) (*(s32 *)((u8 *)(var_r1) + 0xAC));
    }
    updateState_0054937c(self, 1.0f);
}
