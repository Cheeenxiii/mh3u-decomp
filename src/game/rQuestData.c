#include "types.h"

void func_0015bba8(s32 arg0, s32 arg1, s32 arg2) {
    s8 v = 0;

    switch (arg1) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        v = 1;
        break;
    case 4:
        v = 2;
        break;
    case 5:
        v = 3;
        break;
    case 3:
        v = 4;
        break;
    }
    *(s8 *)((u8 *)arg0 + arg2 + 0x928) = v;
}
