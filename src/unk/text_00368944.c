#include "types.h"

s32 uIDCommonPauch_openPouch(s32, s32, s32);
extern void **data_00c406a0;

void func_00368944(s32 arg0, s32 arg1) {
    uIDCommonPauch_openPouch(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2F, arg1), 0);
}
