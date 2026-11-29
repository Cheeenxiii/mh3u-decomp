/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0082adb0(u8 *);
s32 func_0082c4c8(u8 *);
s32 func_00844100(u8 *);

void uEm015_vf51(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 var_r0;

    temp_r0 = *arg1;
    switch (temp_r0) {                              /* switch 1; irregular */
    case 7:                                         /* switch 1 */
        temp_r0_2 = *arg2;
        switch (temp_r0_2) {                        /* switch 2; irregular */
        case 0x7:                                   /* switch 2 */
        case 0xF:                                   /* switch 2 */
            if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 3)) == 0x45) {
                if (func_0082adb0(arg0) != 0) {
                    *arg2 = 0x53;
                }
            }
            if (func_00844100(arg0) != 0) {
                var_r0 = 0x18;
block_24:
                *arg2 = var_r0;
                return;
            }
            return;
        case 0x40:                                  /* switch 2 */
        case 0x39:                                  /* switch 2 */
            if (func_00844100(arg0) != 0) {
                var_r0 = 0x3B;
                goto block_24;
            }
            return;
        case 0x47:                                  /* switch 2 */
            if (func_00844100(arg0) != 0) {
                var_r0 = 0x46;
                goto block_24;
            }
            return;
        case 0x5B:                                  /* switch 2 */
            if (func_00844100(arg0) != 0) {
                var_r0 = 0x5C;
                goto block_24;
            }
            return;
        case 0x6:                                   /* switch 2 */
            if (func_00844100(arg0) == 0) {
                return;
            }
            *arg2 = 0x17;
            return;
        case 0x38:                                  /* switch 2 */
            if (func_00844100(arg0) != 0) {
                var_r0 = 0x3A;
                goto block_24;
            }
            return;
        case 0x22:                                  /* switch 2 */
            if (func_0082c4c8(arg0) != 0) {
                *arg1 = 2;
                *arg2 = 4;
            } else {
                return;
            }
            break;
        case 0x4B:                                  /* switch 2 */
            if (func_0082c4c8(arg0) != 0) {
                *arg1 = 2;
                *arg2 = 0xD;
            } else {
                return;
            }
            break;
        case 0x43:                                  /* switch 2 */
            if (func_00844100(arg0) != 0) {
                var_r0 = 0x42;
                goto block_24;
            }
            return;
        case 0x45:                                  /* switch 2 */
            if (func_00844100(arg0) != 0) {
                var_r0 = 0x44;
                goto block_24;
            }
            return;
        case 0x49:                                  /* switch 2 */
            if (func_00844100(arg0) != 0) {
                var_r0 = 0x48;
                goto block_24;
            }
            return;
        }
        break;
    case 2:                                         /* switch 1 */
        temp_r0_3 = *arg2;
        switch (temp_r0_3) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
        case 3:                                     /* switch 3 */
            if (func_0082c4c8(arg0) != 0) {
                *arg2 = 4;
            }
            return;
        case 6:                                     /* switch 3 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 8;
                goto block_24;
            }
            break;
        case 24:                                    /* switch 3 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 0x19;
                goto block_24;
            }
            return;
        case 5:                                     /* switch 3 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 7;
                goto block_24;
            }
            return;
        case 9:                                     /* switch 3 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 0xA;
                goto block_24;
            }
            return;
        case 12:                                    /* switch 3 */
            if (func_0082c4c8(arg0) != 0) {
                *arg2 = 0xD;
                return;
            }
            break;
        case 19:                                    /* switch 3 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 0x14;
                goto block_24;
            }
            return;
        case 22:                                    /* switch 3 */
            if (func_0082c4c8(arg0) != 0) {
                /* Duplicate return node #48. Try simplifying control flow for better match */
                *arg2 = 0x17;
                return;
            }
            break;
        }
        break;
    case 5:                                         /* switch 1 */
        temp_r0_4 = *arg2;
        switch (temp_r0_4) {                        /* switch 4; irregular */
        case 11:                                    /* switch 4 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 0xF;
                goto block_24;
            }
            return;
        case 40:                                    /* switch 4 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 0x29;
                goto block_24;
            }
            return;
        case 2:                                     /* switch 4 */
            if (func_0082c4c8(arg0) == 0) {
                return;
            }
            /* Duplicate return node #43. Try simplifying control flow for better match */
            *arg2 = 0xD;
            return;
        case 10:                                    /* switch 4 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 0xE;
                goto block_24;
            }
            return;
        case 31:                                    /* switch 4 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 0x20;
                goto block_24;
            }
            return;
        case 36:                                    /* switch 4 */
            if (func_0082c4c8(arg0) != 0) {
                var_r0 = 0x25;
                goto block_24;
            }
            return;
        }
        break;
    }
}
