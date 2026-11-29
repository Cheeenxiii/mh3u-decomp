#include "types.h"
#include "ptr.h"

s32 func_00a3c378(u8 *arg0) {
    return (LD(s32, LDP(void, arg0, 4), 4));
}

s32 func_00a3c384(u8 *arg0) {
    return (LD(s32, LDP(void, arg0, 4), 20));
}

s32 func_00a3c390(u8 *arg0) {
    return (LD(s32, LDP(void, arg0, 4), 12));
}
