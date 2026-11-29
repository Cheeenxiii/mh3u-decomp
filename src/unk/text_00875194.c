#include "types.h"
#include "ptr.h"

s32 func_0010a5ac(void);
s32 func_0010c854();
void func_00622eec(u8 *arg0);
extern P(u8) data_00c9f3a4;

s32 func_00875198(s32 arg0_in) { s32 arg0 = arg0_in;
    if (data_00c9f3a4 != NULL) {
        func_00622eec(data_00c9f3a4);
    }
    if (func_0010a5ac() == 0) {
        return 1;
    }
    func_0010c854(arg0 + 8);
    return 2;
}
