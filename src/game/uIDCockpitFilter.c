#include "types.h"

extern void uID_createProperty();

void uIDCockpitFilter_createProperty(void)
{
    uID_createProperty();
}

void uIDCockpitFilter_vf58(u8 *self) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    temp_r0 = (*(void **(**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x100))(self, 0x33);
    (*(void ***)((u8 *)(self) + 0x1F8)) = temp_r0;
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x4C))(temp_r0, 3);
    temp_r0_2 = (*(void ***)((u8 *)(self) + 0x1F8));
    (*(s32 (**)(void **, s32))((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x50))(temp_r0_2, 0);
    temp_r0_3 = (*(void ***)((u8 *)(self) + 0x1F8));
    (*(s32 *)((u8 *)(temp_r0_3) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_3) + 4)) & ~0x4000);
    (*(s32 *)((u8 *)(self) + 0x188)) = (s32) ((*(s32 *)((u8 *)(self) + 0x188)) | 0x20);
    temp_r0_4 = (*(void ***)((u8 *)(self) + 0x1F8));
    (*(s32 *)((u8 *)(temp_r0_4) + 0xA4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_4) + 0xA4)) | 1);
    (*(s32 *)((u8 *)(self) + 0x188)) = (s32) ((*(s32 *)((u8 *)(self) + 0x188)) | 8);
    temp_r0_5 = (*(void ***)((u8 *)(self) + 0x1F8));
    (*(s32 *)((u8 *)(temp_r0_5) + 0xA4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_5) + 0xA4)) | 4);
}
