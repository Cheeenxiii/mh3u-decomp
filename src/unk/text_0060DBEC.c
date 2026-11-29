#include "types.h"
typedef struct E { u8 pad[0xa]; u16 ha; u8 pad2[0xe00 - 0xc]; } E;
extern E data_00cc0298[];
s32 func_0060dbec(void)
{
    s32 n = 0;
    s32 i = 0;
    E *e = data_00cc0298;
    do {
        i++;
        if (e->ha) n++;
        e++;
    } while (i < 0x62);
    return n;
}
