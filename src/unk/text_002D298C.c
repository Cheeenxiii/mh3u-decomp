#include "types.h"

s32 func_002d2174(s32, s32, s32, s32);

void func_002d298c(s32 arg0) {
    func_002d2174(0x3B, 0x3B, arg0, 0);
}

void func_002d29a0(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 1:
        func_002d2174(0xE9, 0xE9, arg0, 0);
        return;
    case 0:
        func_002d2174(0xE8, 0xE8, arg0, 0);
        return;
    }
}

void func_002d29dc(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 2:
        func_002d2174(0x18, 0x18, arg0, 0);
        return;
    case 0:
        func_002d2174(0x16, 0x16, arg0, 0);
        return;
    case 1:
        func_002d2174(0x17, 0x17, arg0, 0);
        return;
    }
}
