/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003de5b0();
s32 func_003de678();
s32 func_003de718();
s32 func_003de7e0();
s32 func_00480088(u8 *, s32);

void uIDMakeCharacter_updateState_002bf978(u8 *arg0) {
    s32 var_r1;
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x264));
    switch (temp_r0) {
    case 1:
        if ((*(s32 *)((u8 *)(arg0) + 0x170F4)) != 0) {
            func_003de718();
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x170F8)) != 0) {
            func_003de678();
        }
        var_r1 = 0x38;
        func_00480088(arg0, var_r1);
        return;
    case 0:
        if ((*(s32 *)((u8 *)(arg0) + 0x170F4)) != 0) {
            func_003de7e0();
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x170F8)) != 0) {
            func_003de5b0();
        }
        var_r1 = 0x37;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        func_00480088(arg0, var_r1);
        return;
    }
}
