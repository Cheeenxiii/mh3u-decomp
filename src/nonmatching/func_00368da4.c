/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCommonPauch_openPouch(s32, s32, s32);
extern void **data_00c406a0;

void func_00368da4(s32 arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = (*(s32 (**)(void **, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2F);
    uIDCommonPauch_openPouch(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2F, arg1), temp_r6);
}
