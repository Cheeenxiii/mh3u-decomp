/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b740();
s32 func_003a4a14(u8 *);
s32 func_004e4f9c(u8 *);

void func_003a662c(u8 *arg0) {
    u8 *temp;

    if (*(s32 *)(arg0 + 0x7B4) != 2) {
        temp = arg0 + 0x7BC;
        func_0010b740();
        func_003a4a14(arg0);
        func_004e4f9c(temp);
    }
}
