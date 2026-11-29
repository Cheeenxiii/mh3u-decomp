#include "types.h"

void MtMatrix_perspective(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void func_00265c54(u8 *self, u8 *arg1) {
    MtMatrix_perspective((s32) self, (*(f32 *)((u8 *)(arg1) + 0x34)), (*(f32 *)((u8 *)(arg1) + 0x30)), (*(f32 *)((u8 *)(arg1) + 0x3C)) * 0.017453294f, (*(f32 *)((u8 *)(arg1) + 0x38)));
}
