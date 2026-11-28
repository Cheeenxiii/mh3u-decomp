/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002bf2bc(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x220)) + ((*(s32 *)((u8 *)((arg0 + 0x220)) + 4)) * 2);
    switch (temp_r1) {
    case 0:
    case 1:
        /* fallthrough */
    case 2:
    case 3:
        (*(s32 *)((u8 *)(arg0) + 0x228)) = temp_r1;
        return;
    }
}
