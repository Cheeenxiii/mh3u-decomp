#include "types.h"

s32 func_00385f18(u8 *);
s32 func_005d36c8(s32);
extern s32 data_00c406c0;

void func_00383c34(u8 *arg0) {
    if (func_005d36c8(data_00c406c0) != 0) {
        func_00385f18(arg0);
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x22C)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x618)) = 0;
}
