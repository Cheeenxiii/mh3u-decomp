#include "types.h"
#include "ptr.h"

s32 func_00192b50(s32 arg0) {
    return (LD(s32, LDP(void, arg0 + 0x8000, 0x6C0), 0xAC0));
}
