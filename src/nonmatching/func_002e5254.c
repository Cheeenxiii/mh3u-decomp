/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00415bdc();
extern u8 *data_00c17a08;

void func_002e5254(s32 arg0) {
    if (((*(u8 *)((u8 *)(data_00c17a08) + 0x120)) == 1) && (func_00415bdc() != 0)) {
        (*(s8 *)((u8 *)((arg0 + 0x1B00)) + 0x66)) = 1;
        (*(s8 *)((u8 *)((arg0 + 0x1800)) + 0x364)) = 1;
    }
}
