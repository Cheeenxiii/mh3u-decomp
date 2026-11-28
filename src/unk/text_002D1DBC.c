#include "types.h"

s32 func_002d239c(s32, s32, s32, s32, s32);
extern void func_002d2174(s32 a, s32 b, void *c, s32 d);

void getText_002d1dbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {
    case 0:
        var_r2 = arg2;
        break;
    case 1:
        var_r2 = arg2 + 0xA;
        break;
    case 2:
        var_r2 = arg2 + 0x14;
        break;
    }
    func_002d239c(arg0, 0xF, var_r2, 0, arg3);
}

void func_002d1dfc(void *p)
{
    func_002d2174(0x39, 0x39, p, 0);
}
