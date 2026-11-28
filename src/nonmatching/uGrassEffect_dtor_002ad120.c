/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32);
s32 uFilter_dtor_00565098(s32);
extern s32 data_00b51b94;

void uGrassEffect_dtor_002ad120(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b51b94;
    if ((*(s32 *)((u8 *)(arg0) + 0x7C4)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x7C4));
        (*(s32 *)((u8 *)((arg0 + 0x400)) + 0x3C4)) = 0;
    }
    uFilter_dtor_00565098((s32)(arg0 + 0x34) - 0x34);
}
