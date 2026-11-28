#include "types.h"

s32 func_002d2174(s32, s32, s32, s32);

void func_002d2fb4(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 2:
        func_002d2174(0x5E, 0xC2, arg0, 0);
        return;
    case 0:
        func_002d2174(0x5C, 0xC0, arg0, 0);
        return;
    case 1:
        func_002d2174(0x5D, 0xC1, arg0, 0);
        return;
    }
}

void func_002d300c(s32 arg0) {
    func_002d2174(0x54, 0xB8, arg0, 0);
}
