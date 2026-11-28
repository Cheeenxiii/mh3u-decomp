// armcc build 791, flag set 5, unit nonmatching/func_004ff464.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004ff464(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0)) != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x38)) = -1;
        (*(u8 *)((u8 *)(arg0) + 0)) = 0U;
    }
}
