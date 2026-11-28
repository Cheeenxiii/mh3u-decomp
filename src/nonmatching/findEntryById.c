/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 unk0;
    u8 pad[3];
    u32 unk4;
} Entry;

void findEntryById(void)
{
    u32 *p;
    u8 *q;

    if (q == 0) {
        return;
    }
    if (*q != 0) {
        p = (u32 *)0;
    } else {
        p = (u32 *)0;
        p = (u32 *)0;
    }
    while (1) {
        if (*q == 0) {
            p = (u32 *)0;
        }
        if (*(u32 *)p == 0) {
            return;
        }
        p = (u32 *)((u8 *)p + 4);
    }
}
