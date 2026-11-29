#include "types.h"

typedef struct { u8 used; s32 id; s32 a, b; } E;
extern E data_00b019c0[];

s32 findIndex(s32 id)
{
    s32 i;
    for (i = 0; i < 0x3f; i++)
        if (data_00b019c0[i].used == 0 && data_00b019c0[i].id == id) return i;
    return -1;
}

s32 findEntryIndex_002985c8(s32 id)
{
    s32 i;
    for (i = 0; i < 0x3f; i++)
        if (data_00b019c0[i].used == 1 && data_00b019c0[i].id == id) return i;
    return -1;
}
