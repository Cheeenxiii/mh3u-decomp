/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 sID_releaseAll(s32, s32);
s32 uID_dtor_005375f0(u8 *);
extern s32 data_00b684c8;
extern s32 data_00c406a0;
extern s32 uIDFont_DTI;

void uIDFont_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b684c8;
    (*(s8 *)((u8 *)(arg0) + 0x205)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x206)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x22E)) = 0x36;
    (*(s16 *)((u8 *)(arg0) + 0x22C)) = 0x36;
    sID_releaseAll(data_00c406a0, 0);
    temp_r4 = uID_dtor_005375f0(arg0);
    temp_r0 = MtDTI_allocator(&uIDFont_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
