#include "types.h"
#include "ptr.h"

void func_003d8d7c(u8 *arg0) {
    s32 temp_r3;

    temp_r3 = LD(s32, arg0, 0x5D8);
    switch (temp_r3) {
    case 0:
        LD(s32, arg0, 0x5D0) = 0;
        LD(s32, arg0, 0x5D4) = 0;
        return;
    case 1:
        LD(s32, arg0, 0x5D0) = 1;
        LD(s32, arg0 + 0x5D0, 4) = 0;
        return;
    case 2:
        LD(s32, arg0, 0x5D0) = 0;
        LD(s32, arg0, 0x5D4) = 1;
        return;
    case 3:
        LD(s32, arg0, 0x5D0) = 1;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        LD(s32, arg0, 0x5D4) = 1;
        return;
    }
}
