#include "types.h"
#include "ptr.h"

s32 func_004ef0b0(s32 *);
s32 callDeleteFunc(s32);
s32 func_004efedc(u8 *);
extern s32 data_00b70bcc;
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_004eeedc(void *self) { return 0; }

s32 destroy_004eee94(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b70bcc;
    callDeleteFunc(LD(s32, arg0, 0x38) - 4);
    callDeleteFunc(*LDP(s32, arg0, 0x34) - 4);
    func_004ef0b0(LDP(s32, arg0, 0x34));
    return func_004efedc(arg0 + 4) - 4;
}

