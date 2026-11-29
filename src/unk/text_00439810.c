#include "types.h"

s32 func_00180570(u8 *arg0, s32 arg1);
extern u8 *data_00ca891c;

void func_00439810(u8 *arg0) {
    func_00180570(data_00ca891c, (*(s32 *)((u8 *)(arg0) + 0x38)));
}
