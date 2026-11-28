#include "types.h"

s32 func_002d2174(s32, s32, s32, s32);

void func_002d2728(s32 arg0) {
    func_002d2174(5, 5, arg0, 0);
}

void func_002d273c(s32 arg0) {
    func_002d2174(4, 4, arg0, 0);
}

void func_002d2750(s32 arg0) {
    func_002d2174(0x100, 0x132, arg0, 0);
}

void func_002d2768(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 2:
        func_002d2174(0x14, 0x14, arg1, 0);
        return;
    case 0:
        func_002d2174(1, 1, arg1, 0);
        return;
    case 1:
        func_002d2174(0x13, 0x13, arg1, 0);
        return;
    }
}
