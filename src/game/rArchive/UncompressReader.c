#include "types.h"
#include "ptr.h"

s32 rArchive_UncompressReader_initBuffer();

s32 rArchive_UncompressReader_vf10(u8 *arg0) {
    rArchive_UncompressReader_initBuffer();
    return (LD(s32, arg0 + 0x14, 4)) + LD(s32, arg0, 0x14);
}
