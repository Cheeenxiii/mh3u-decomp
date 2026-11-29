#include "types.h"
#include "ptr.h"

s32 setEntry_002d9650(u8 *arg0, s16 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;

    if ((LD(s32, arg0, 0x940) == 0) && (LD(s32, arg0, 0x954) == 0) && (LD(s32, arg0, 0x958) == 0)) {
        temp_ip = LD(s32, arg0, 0x95C);
        if ((temp_ip & 1) && (temp_ip != 0)) {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return 0;
        }
        LD(s16, arg0, 0x92C) = arg1;
        LD(s32, arg0, 0x930) = arg2;
        LD(s32, arg0 + 0x930, 4) = arg3;
        LD(s8, arg0, 0x93C) = 1;
        LD(s32, arg0, 0x940) = 1;
        return 1;
    }
    return 0;
}
