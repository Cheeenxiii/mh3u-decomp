/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
extern const u8 data_00b11325[];
s32 func_0084d31c(u32 i, s32 mode)
{
    u8 v;
    if (i >= 0x71) return 0xff;
    v = data_00b11325[i];
    if ((v & 0x80) == 0) return v;
    switch (mode) {
    case 0:
        return (v + 1) & 0xf;
    case 1:
        switch (v & 0x30) {
        case 0x90: return 3;
        case 0xa0: return 4;
        case 0xb0: return 5;
        }
        return 2;
    }
    return 1;
}
