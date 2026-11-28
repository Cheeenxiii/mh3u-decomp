#include "types.h"
typedef struct E { u8 pad[0xa]; u16 ha; u8 pad2[0xe00 - 0xc]; } E;
extern E data_00d19e08[];
s32 countActiveEntries_00608abc(void)
{
    s32 n = 0;
    s32 i = 0;
    E *e = data_00d19e08;
    do {
        i++;
        if (e->ha) n++;
        e++;
    } while (i < 0x32);
    return n;
}
