/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uMovie_Player_Decoder_release(u8 *);
extern s32 data_00b7524c;
extern s32 uMovie_Player_Decoder_DTI;

void uMovie_Player_Decoder_vf1(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b7524c;
    uMovie_Player_Decoder_release(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x110)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x7C)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x70)) = -1;
    temp_r0 = MtDTI_allocator(&uMovie_Player_Decoder_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
