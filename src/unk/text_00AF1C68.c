#include "types.h"

static __inline u32 kind(u32 id) { return (id & 0x3fc00) >> 10; }
static __inline s32 idx(u32 id) { return id & 0x3ff; }

s32 func_00af1c68(u32 id)
{
    if (kind(id) == 0x11) {
        if (idx(id) >= 0x186 && idx(id) < 0x190) return 1;
    }
    return 0;
}

s32 func_00af1ca0(u32 id)
{
    if (kind(id) == 0x11) {
        if (idx(id) < 0x118) return 0;
        if (idx(id) < 0x154) return 1;
    }
    return 0;
}

s32 func_00af1cd4(u32 id)
{
    if (kind(id) == 0x11) {
        if (idx(id) >= 0xc8 && idx(id) <= 0xdb) return 1;
    }
    return 0;
}

s32 func_00af1d08(u32 id)
{
    if (kind(id) == 0x11) {
        if (idx(id) < 0x64) return 0;
        if (idx(id) <= 0xb3) return 1;
    }
    return 0;
}

s32 func_00af1d3c(u32 id)
{
    if (kind(id) == 0x11) {
        if (idx(id) < 0x82) return 0;
        if (idx(id) <= 0xb3) return 1;
    }
    return 0;
}

s32 func_00af1d70(u32 id)
{
    if (kind(id) == 0x11) {
        if (idx(id) < 0x154) return 0;
        if (idx(id) < 0x168) return 1;
    }
    return 0;
}

s32 func_00af1da4(u32 id)
{
    if (kind(id) == 0x11) {
        if (idx(id) >= 0x168 && idx(id) <= 0x185) return 1;
    }
    return 0;
}

s32 func_00af1ddc(u32 id)
{
    if (kind(id) == 0x11) {
        if (idx(id) < 0xe6) return 0;
        if (idx(id) < 0x154) return 1;
    }
    return 0;
}

s32 func_00af1e10(u32 id)
{
    if (kind(id) == 0x11) {
        if (idx(id) < 0x104) return 0;
        if (idx(id) < 0x118) return 1;
    }
    return 0;
}
