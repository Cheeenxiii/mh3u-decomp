#include "types.h"

s32 getElement_0053fddc(u8 *arg0, u32 arg1) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x9C)) <= arg1) {
        return 0;
    }
    return (*(s32 *)((u8 *)(arg0) + 0xAC)) + (arg1 * 0x34);
}
