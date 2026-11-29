#include "types.h"

void func_009b8edc(u8 *arg0, s32 arg1);
extern s32 data_00b9c148;

void func_009b3fac(u8 *arg0, s32 arg1) {
    func_009b8edc(arg0, *(s32 *)((*(s32 *)((u8 *)(&data_00b9c148) + 0x48)) + (arg1 * 4)));
}
