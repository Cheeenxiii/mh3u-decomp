#include "types.h"
#include "ptr.h"

u8 func_00a29bc4(u8 *arg0) {
    return (u8) (LD(s32, LDP(void, arg0, 0xC), 4));
}
