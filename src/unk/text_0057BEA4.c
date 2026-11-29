#include "types.h"
#include "ptr.h"
typedef struct Item { u8 type; u8 flags; u8 pad[14]; } Item;
typedef struct Box { u8 pad[0x1128]; Item items[1]; } Box;
typedef struct G { u8 pad[0x18]; Box box; } G;
extern P(G) data_00c43360;
static __inline void setFlag(Box *b, s32 i, s32 on)
{
    u8 t = b->items[i].type;
    if (t == 0xd || t == 0xb || t == 0x11) {
        if (on == 0)
            b->items[i].flags = (b->items[i].flags & ~0x90) | 0x20;
        else
            b->items[i].flags &= ~0x20;
    }
}
void setItemFlag_0057bea4(s32 i, s32 on)
{
    setFlag(&data_00c43360->box, i, on);
}
