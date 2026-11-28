#include "types.h"

s32 rArchive_UncompressReader_initBuffer();

s32 rArchive_UncompressReader_vf10(u8 *arg0) {
    rArchive_UncompressReader_initBuffer();
    return (*(s32 *)((u8 *)((arg0 + 0x14)) + 4)) + (*(s32 *)((u8 *)(arg0) + 0x14));
}
