#include "types.h"
#include "ptr.h"

void func_009a0bf0(u8 *arg0, s16 arg1) {
    if (arg1 != ((u32) (LD(u32, arg0, 0x110)) >> 0x10)) {
        LD(s16, arg0, 0x112) = arg1;
    }
}
