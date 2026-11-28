/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00634078(s32, u8 *);
extern u8 *func_0062fbe0_table[];

s32 func_0062fbe0(s32 arg0, s32 arg1)
{
    s32 temp;
    u8 *ptr;

    if (arg1 != 0) {
        ptr = (u8 *)arg1;
        if (func_00634078(arg1, ptr) == 0) {
            if (ptr[0x21f] == 0) {
                return 0;
            }
        }
        return 1;
    }

    ptr = func_0062fbe0_table[arg0];
    temp = *(s32 *)(ptr + 0x3c);
    if (temp == 0) {
        return 0;
    }
    return func_0062fbe0(arg0, temp);
}
