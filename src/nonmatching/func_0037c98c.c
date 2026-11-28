/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uID_dtor_005375f0();
extern s32 uIDCommonPauch_DTI;

void func_0037c98c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x348)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0x22C)) = arg2;
    temp_r4 = uID_dtor_005375f0();
    temp_r0 = MtDTI_allocator(&uIDCommonPauch_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
