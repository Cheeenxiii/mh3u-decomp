#include "types.h"
#include "ptr.h"

u8 *uEm046_getEmType();

void func_008440dc(s32 arg0) {
    LD(s32, LDP(void, arg0 + 0x1800, 0x248), 0x8A4) = (s32) (LD(s32, uEm046_getEmType(), 0x30));
}
