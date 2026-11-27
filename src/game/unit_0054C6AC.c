#include "types.h"

extern const u32 data_00b3aaf0[256];

u32 func_0054c6ac(const char *s, u32 crc)
{
    int i;
    for (i = 0; s[i] != 0; i++)
        crc = data_00b3aaf0[(crc & 0xFF) ^ (u8)s[i]] ^ (crc >> 8);
    return crc;
}
