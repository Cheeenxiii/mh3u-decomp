/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e9dc0(u8 *);
extern u8 *data_00c179d0;

void func_0060fb44(s8 arg1) {
    if (func_002e9dc0(data_00c179d0) != 0) {
        (*(s8 *)((u8 *)(data_00c179d0) + 0x35)) = arg1;
    }
}
