#include "types.h"
#include "ptr.h"

void func_0053ede4(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x68) = (s32) ((6 & (arg1 * 2)) | (LD(s32, arg0, 0x68) & ~6));
}
