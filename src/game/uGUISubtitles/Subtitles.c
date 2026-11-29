#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 uGUISubtitles_Subtitles_DTI;

typedef s32 VFnB(void **, s32);
void uGUISubtitles_Subtitles_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uGUISubtitles_Subtitles_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_002f91f4(void)
{
}
