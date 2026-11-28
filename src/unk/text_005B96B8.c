#include "types.h"

s32 func_002e9dc0(s32);
s32 func_005b8a60(s32);
extern s32 data_00c179d0;

u16 func_005b96b8(s32 arg0, s32 arg1) {
    return (*(u16 *)((u8 *)((arg0 + (arg1 * 0x12))) + 0x38));
}

u16 func_005b96c8(s32 arg0, s32 arg1) {
    return (*(u16 *)((u8 *)((arg0 + (arg1 * 0x12))) + 0x42));
}

s32 func_005b96d8(s32 arg0) {
    if ((func_002e9dc0(data_00c179d0) == 0) && (func_005b8a60(arg0) == 2)) {
        return 1;
    }
    return 0;
}
