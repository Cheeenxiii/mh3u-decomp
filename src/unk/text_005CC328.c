#include "types.h"
#include "ptr.h"

s32 isAllReady(u8 *arg0);
extern P(u8) data_00c1bcb0;

s32 func_005cc328(u8 *arg0) {
    if (isAllReady(arg0) != 0) { } else {
        return (LD(s32, data_00c1bcb0, 0xDC));
    }
    return 0;
}
