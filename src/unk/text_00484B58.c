#include "types.h"
#include "ptr.h"

s32 func_00484b58(u8 *arg0) {
    return (LD(s32, arg0, 0x74));
}

void func_00484b60(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x74) = arg1;
}
