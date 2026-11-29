#include "types.h"

void cGUIObjChildAnimationRoot_vf9(u8 *self) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(self) + 0xDC));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x54))(temp_r0);
    }
    (*(f32 *)((u8 *)(self) + 0x6C)) = -1.0f;
    (*(s32 *)((u8 *)(self) + 0x68)) = (s32) ((*(s32 *)((u8 *)(self) + 0x68)) | 0x20000);
}
