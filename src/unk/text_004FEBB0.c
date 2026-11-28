// armcc build 791, flag set 5, unit nonmatching/func_004febb0.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004ff464(s32 *);
extern s32 data_00d97b54;

void func_004febb0(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0)) != 0) {
        func_004ff464(&data_00d97b54);
        (*(s32 *)((u8 *)(arg0) + 0x48)) = -1;
        (*(u8 *)((u8 *)(arg0) + 0)) = 0U;
    }
}
