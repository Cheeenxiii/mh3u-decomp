#include "types.h"

void uIDCockpit_vf53(u8 *self);
void uIDCockpit_vf54(u8 *self);

void func_002fb700(u8 *self) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x294));
    if (temp_r1 != NULL) {
        (*(s32 *)((u8 *)(temp_r1) + 0x1FC)) = (s32) ((*(s32 *)((u8 *)(temp_r1) + 0x1FC)) & ~0x80);
        uIDCockpit_vf53(self);
    }
}

void func_002fb720(u8 *self) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x294));
    if (temp_r1 != NULL) {
        (*(s32 *)((u8 *)(temp_r1) + 0x1FC)) = (s32) ((*(s32 *)((u8 *)(temp_r1) + 0x1FC)) | 0x80);
        uIDCockpit_vf54(self);
    }
}
