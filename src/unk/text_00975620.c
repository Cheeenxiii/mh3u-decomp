#include "types.h"
#include "ptr.h"

void func_00975620(u8 *arg0) {
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) & ~0x4000);
}
