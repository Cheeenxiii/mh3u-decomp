#include "types.h"

s32 code_00948790(u8 *);

s32 func_0097219c(u8 *arg0, s32 arg1) {
    if (((*(s32 *)((u8 *)(arg0) + 0x34)) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x48)) == arg1)) {
        return code_00948790(arg0 + 0x30);
    }
    return 0;
}
