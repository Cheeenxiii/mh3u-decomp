#include "types.h"
#include "ptr.h"

extern P(u8) data_00c42554;

s32 func_00a396d8(u8 *arg0) {
    if (LD(u8, LDP(void, arg0, 0xD5C), 0x56) == LD(u8, data_00c42554, 0xEE)) {
        return 1;
    }
    return 0;
}

f32 func_00a39700(u8 *self) {
    return (LD(f32, LDP(void, self, 0xD5C), 0x124));
}
