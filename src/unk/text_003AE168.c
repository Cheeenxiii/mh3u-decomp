#include "types.h"
#include "ptr.h"

s32 func_009671b0(s32, s32, s32);
extern s32 data_00ca894c;

void func_003ae168(u8 *arg0, s32 arg1) {
    func_009671b0(data_00ca894c, arg1, LD(s32, arg0, 0x18));
}
