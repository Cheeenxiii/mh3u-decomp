#include "types.h"
#include "ptr.h"

s32 func_006487d4(u8 *arg0);
void func_0066fa98(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0065e0ac(u8 *arg0, s32 arg1_in) { s32 arg1 = arg1_in;
    if ((*LDP(u8, arg0, 0xD5C) != 0) && (func_006487d4(arg0) != 0)) {
        switch (arg1) {
        case 41:
            func_0066fa98((s32) arg0, 7, 2, 0);
            return;
        case 29:
            func_0066fa98((s32) arg0, 7, 0, 0);
            return;
        }
    }
}
