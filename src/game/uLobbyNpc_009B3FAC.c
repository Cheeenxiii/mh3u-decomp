#include "types.h"
#include "ptr.h"

void func_009b8edc(u8 *arg0, s32 arg1);
extern s32 data_00b9c148;

void func_009b3fac(u8 *arg0, s32 arg1) {
    func_009b8edc(arg0, *(s32 *)(LD(s32, &data_00b9c148, 0x48) + (arg1 * 4)));
}
