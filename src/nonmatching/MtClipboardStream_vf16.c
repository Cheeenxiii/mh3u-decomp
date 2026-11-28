/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void **data_00ca877c;

s32 MtClipboardStream_vf16(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    void **temp_r4;

    if ((*(s32 (**)())((u8 *)(*arg0) + 0x1C))() == 0) {
        return 0;
    }
    temp_r4 = data_00ca877c;
    temp_r5 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r4) + 0x40))(temp_r4, arg1, arg2);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r4) + 0x44))(temp_r4, (*(s32 (**)(void **))((u8 *)(*temp_r4) + 0x28))(temp_r4));
    return temp_r5;
}
