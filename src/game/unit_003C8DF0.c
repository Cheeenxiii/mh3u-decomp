#include "types.h"

s32 func_0032e848(s32);
extern s32 data_00b58bf0;
extern s32 data_00ca893c;

u8 *func_003c8df0(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b58bf0;
    if ((*(s32 *)((u8 *)(arg0) + 0x28)) != 0) {
        func_0032e848(data_00ca893c);
        (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    }
    return arg0;
}
