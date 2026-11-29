#include "types.h"
#include "ptr.h"

s32 getElement_0053fddc(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0x9C)) <= arg1) {
        return 0;
    }
    return (LD(s32, arg0, 0xAC)) + (arg1 * 0x34);
}
