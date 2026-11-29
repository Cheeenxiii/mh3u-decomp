#include "types.h"
typedef struct { u8 pad[0x404]; u32 f404; u8 pad2[0x618 - 0x408]; u16 ids[0x100]; s32 f818, f81c, f820, f824, f828, f82c; } S;
void setItemIds(S *self, const u16 *src)
{
    u32 i; s32 z = 0;
    self->f81c = z;
    self->f818 = z;
    self->f820 = z;
    self->f824 = z;
    self->f82c = z;
    self->f404 &= ~4;
    i = z;
    if (src == 0) return;
    for (;;) {
        u16 c = src[i];
        self->ids[i] = c;
        i++;
        if (i >= 0x100) { self->ids[i - 1] = z; break; }
        if (c == 0) break;
    }
    self->f81c = i - 1;
}
