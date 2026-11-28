#include "types.h"

s32 swap16(u32 arg0) {
    return (0xFF00 & (arg0 << 8)) | (arg0 >> 8);
}
