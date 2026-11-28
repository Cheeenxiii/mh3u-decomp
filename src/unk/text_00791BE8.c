#include "types.h"

s32 func_009979c0(s32, s32);
extern s32 data_00c42f28;

s32 func_00791be8(void **arg0) {
    if ((*(u8 *)((u8 *)(*arg0) + 0xA)) == 1) {
        func_009979c0(data_00c42f28, 0x14);
    }
    return 0;
}
