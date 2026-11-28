#include "types.h"

s32 func_0036b9d4(s32, s32);
extern void **data_00c406a0;

void func_0036bbd0(s32 arg0, s32 arg1) {
    func_0036b9d4(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2F, arg1));
}
