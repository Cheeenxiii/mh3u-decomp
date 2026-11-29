/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b4ff18;
extern s32 data_00b74450;

s32 func_00681668(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b74450;
    LDP(s32, arg0, 0x1A8) = &data_00b4ff18;
    return (s32) ((arg0 + 0x1A8) - 0x1A8);
}
