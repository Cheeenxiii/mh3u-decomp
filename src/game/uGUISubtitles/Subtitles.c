#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 uGUISubtitles_Subtitles_DTI;

void uGUISubtitles_Subtitles_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uGUISubtitles_Subtitles_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

void func_002f91f4(void)
{
}
