/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e20e4(s32, s32, s32);
s32 func_0031ba60();
s32 func_00590ebc(void);
s32 func_0062e6b0(s32, s32);
extern s32 data_00c179a8;
extern u8 *data_00c3b978;

void func_00627eb8(s32 arg0, s32 arg1) {
    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) == 1) {
        func_0031ba60();
        return;
    }
    if (func_00590ebc() != 0) {
        func_002e20e4(data_00c179a8, 0, arg1);
        return;
    }
    func_0062e6b0(arg0, arg1);
}
