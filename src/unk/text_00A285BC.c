#include "types.h"
#include "ptr.h"

s32 getElement_00a285bc(u8 *arg0, s32 arg1) {
    return (LD(s32, arg0, 0x6C)) + (arg1 * 0x58);
}
