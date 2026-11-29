#include "types.h"
#include "ptr.h"

s32 func_005c7518(s32, s32, s32);
extern P(u8) data_00c3b978;
extern P(void) data_00c179a8;
extern s32 func_00590ebc(void *);
extern s32 func_002e263c(void *, s32);

s32 func_005c06b8(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x138C);
    if (var_r0 != 0) {
        var_r0 = *(s32 *)(var_r0 + (arg1 * 4));
    }
    return var_r0;
}

s32 func_005c06cc(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_005c7518(arg0, 7, arg1);
    return temp_r4 | (func_005c7518(arg0, 0x18, arg1) * 2);
}

s32 func_005c0700(void *self, s32 a)
{
    if (func_00590ebc(data_00c3b978)) {
        void *s = data_00c3b978 + 0x138;
        if (s) {
            if (func_002e263c(data_00c179a8, a)) return 1;
        }
    }
    return 0;
}
