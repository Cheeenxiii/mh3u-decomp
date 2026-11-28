#include "types.h"

void setVisible_0052d31c(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x6C));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x70))(temp_r0, 1);
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x6C));
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 4)) | 0x4000);
    }
}

void func_0052d354(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x68));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x70))(temp_r0, 1);
    }
}
