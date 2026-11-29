#include "types.h"
#include "ptr.h"

void func_008b041c(s32 arg0, s32 arg1) {

}

s32 func_008b0420(u8 *arg0, u8 *arg1) {
    if ((arg1 != NULL) && (LD(u8, arg1, 0) != 0) && (LD(u8, arg1, 1) != 0)) {
        if ((LD(u8, LDP(void, arg0, 0xD5C), 0x56) == LD(u8, arg1, 0x56)) && (LD(u8, arg1, 0x3E) == 0)) {
            if ((u32) (LD(u16, arg1, 0x40) - 0x13) <= 5U) {
                return 0;
            }
            goto block_11;
        }
        goto block_11;
    }
block_11:
    return 1;
}
