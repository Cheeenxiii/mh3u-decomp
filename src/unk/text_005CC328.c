#include "types.h"

s32 isAllReady(u8 *arg0);
extern u8 *data_00c1bcb0;

s32 func_005cc328(u8 *arg0) {
    if (isAllReady(arg0) != 0) { } else {
        return (*(s32 *)((u8 *)(data_00c1bcb0) + 0xDC));
    }
    return 0;
}
