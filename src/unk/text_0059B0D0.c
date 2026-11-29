#include "types.h"

extern void **data_00c406a0;

s32 func_0059b0d0(s32 arg0, s32 arg1, s32 arg2) {
    return (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8F, arg2 + arg1);
}
