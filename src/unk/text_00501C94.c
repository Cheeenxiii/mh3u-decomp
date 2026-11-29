#include "types.h"
#include "ptr.h"

void func_00501c94(u8 *arg0, s32 arg1) {
    LD(u16, arg0, 0x1E) = (u16) ((0xC & (arg1 * 4)) | (LD(u16, arg0, 0x1E) & ~0xC));
}
