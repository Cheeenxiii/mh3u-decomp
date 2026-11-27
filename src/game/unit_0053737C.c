#include "types.h"

s32 func_00524110(s32);
extern s32 data_00c406a0;

void func_0053737c(void **arg0) {
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0xFC))(arg0, func_00524110(data_00c406a0));
}
