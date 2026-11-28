#include "types.h"

s32 func_002e30b0(s32, u8);
extern s32 data_00c179a8;

s32 func_00590b50(u8 *arg0) {
    if (func_002e30b0(data_00c179a8, (*(u8 *)((u8 *)(arg0) + 0x2A))) == (*(s8 *)((u8 *)(arg0) + 0x2B))) {
        return 1;
    }
    return 0;
}
