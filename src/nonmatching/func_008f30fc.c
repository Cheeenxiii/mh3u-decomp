/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_008f30fc;
extern u16 data_008f3100[];
extern u16 data_008f3104[];

u16 func_008f30fc(void)
{
    u8 *p;
    u16 *tbl;
    u32 v;

    p = data_008f30fc;
    v = p[0xbc0];
    if (v == 0) {
        tbl = data_008f3100;
    } else {
        tbl = data_008f3104;
    }
    return tbl[v];
}
