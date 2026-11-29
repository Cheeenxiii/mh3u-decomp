#include "types.h"

void cGUIInstAnimVariable_setValue(s32 arg0, s32 arg1, s32 arg2, f32 farg0);
void func_003e52ec(u8 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xF8));
    if ((temp_r1 != NULL) && ((*(f32 *)((u8 *)(arg0) + 0xDC)) != farg0)) {
        (*(f32 *)((u8 *)(arg0) + 0xDC)) = farg0;
        (*(s32 *)((u8 *)(temp_r1) + 0x68)) = (s32) ((*(s32 *)((u8 *)(temp_r1) + 0x68)) | 0x20000);
        cGUIInstAnimVariable_setValue((s32) arg0, (s32) (*(void **)((u8 *)(arg0) + 0xF8)), arg1, farg0);
    }
}
