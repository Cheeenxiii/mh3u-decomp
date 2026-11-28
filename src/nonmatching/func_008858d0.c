/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_008858d0(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0xE0)) == 0) {
        return (*(u8 *)((u8 *)((arg0 + 0x14)) + 2));
    }
    return (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + ((*(u8 *)((u8 *)(arg0) + 0x4F)) << 5))) + 0x64))) + 0xD));
}
