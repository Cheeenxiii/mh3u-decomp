#include "types.h"
#include "ptr.h"

s32 func_002a17b8(u8 *, u8, s32);
extern P(u8) data_00c3b978;

void func_002a0458(u8 *arg0) {
    LD(s32, arg0, 0x28) = (s32) (LD(s32, arg0, 0x28) | 0x20);
    func_002a17b8(arg0, LD(u8, data_00c3b978, 0xEB), 0);
}
