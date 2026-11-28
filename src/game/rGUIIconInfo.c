#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 rGUIIconInfo_DTI;

void rGUIIconInfo_vf15(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;
    void **temp_r0_2;

    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x68));
    if (temp_r5 != 0) {
        temp_r0 = MtDTI_allocator(&rGUIIconInfo_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
        (*(s32 *)((u8 *)(arg0) + 0x68)) = 0;
    }
    temp_r5_2 = (*(s32 *)((u8 *)(arg0) + 0x64));
    if (temp_r5_2 != 0) {
        temp_r0_2 = MtDTI_allocator(&rGUIIconInfo_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r5_2);
        (*(s32 *)((u8 *)(arg0) + 0x64)) = 0;
    }
}
