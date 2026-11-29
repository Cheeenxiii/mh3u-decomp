/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
extern P(void) data_00c43360;
extern P(u16) data_00bffe7c[];
extern P(u16) data_00bffdb8[];
extern s32 isFlag(void *g, u32 id);
static s32 chk(u32 id)
{
    u16 *p;
    if (id >= 0x31) {
        p = data_00bffe7c[id - 0x31];
        if (p == 0) return 0;
        for (; *p != 0xffff; p++) if (!isFlag(data_00c43360, *p)) return 0;
        return 1;
    }
    if (id > 0x30) return 0;
    p = data_00bffdb8[id];
    if (p == 0) return 0;
    for (; *p != 0xffff; p++) if (!isFlag(data_00c43360, *p)) return 0;
    return 1;
}
s32 isValidItemId(void *self, u32 id)
{
    if (id == 0xffff) return 0;
    if (id == 0) return 1;
    return chk(id);
}
