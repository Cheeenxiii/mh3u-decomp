#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0xdc]; P(s32 *) tbl; } G;
extern P(G) data_00c3b978;
s32 func_00a33b50(void *self, s32 a, s32 b)
{
    s32 i;
    if (a == 0x20) {
        switch (b) {
        case 1: i = 1; break;
        case 2: i = 2; break;
        case 3: i = 3; break;
        case 4: i = 4; break;
        case 5: i = 5; break;
        case 6: i = 6; break;
        default: i = 0; break;
        }
    } else i = 0;
    if (data_00c3b978->tbl) return data_00c3b978->tbl[a][i];
    return 0;
}
