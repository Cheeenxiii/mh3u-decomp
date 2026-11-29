#include "types.h"
#include "ptr.h"

void func_0053dad0(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x68) = (s32) ((8 & (arg1 * 8)) | (LD(s32, arg0, 0x68) & ~8));
}
