#include "types.h"
#include "ptr.h"

s32 func_00180570(u8 *arg0, s32 arg1);
extern P(u8) data_00ca891c;

void func_00439810(u8 *arg0) {
    func_00180570(data_00ca891c, LD(s32, arg0, 0x38));
}
