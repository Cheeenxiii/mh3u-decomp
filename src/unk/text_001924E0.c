#include "types.h"
#include "ptr.h"

u16 func_001924e0(s32 arg0) {
    return (LD(u16, LDP(void, arg0 + 0x8000, 0x6C0), 0x86A0));
}
