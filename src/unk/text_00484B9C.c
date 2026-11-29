#include "types.h"
#include "ptr.h"

s32 isFlagSet_00484b9c(u8 *arg0, s32 arg1, s32 arg2) {
    if ((arg1 & LD(s32, arg0, 0x74)) && (LD(s32, arg0, 0x78) & arg2)) {
        return 1;
    }
    return 0;
}
