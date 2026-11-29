#include "types.h"
#include "ptr.h"

s32 func_00948790(u8 *);

s32 func_0097219c(u8 *arg0, s32 arg1) {
    if ((LD(s32, arg0, 0x34) != 0) && (LD(s32, arg0, 0x48) == arg1)) {
        return func_00948790(arg0 + 0x30);
    }
    return 0;
}
