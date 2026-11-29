#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x3ae]; u8 state; u8 p; P(void) item; } Self;
extern void func_002753b0(Self *, s32, s32, s32, s32, s32, s32);
extern void uIDCockpitItem_setId(void *, s32, s32);
static __inline void set(Self *self, s32 a, s32 b, s32 c) { s32 z = 0; func_002753b0(self, a, -1, b, z, c, z); }
void setState_0027512c(Self *self, u32 st) {
    s32 id;
    if (self->state == st) return;
    id = 0;
    switch (st) {
    case 1: id = 4; break;
    case 2: id = 5; break;
    case 3: id = 6; break;
    case 5: id = 7; break;
    case 4: id = 0x4c; break;
    case 6: id = 0x4d; break;
    case 7: id = 0x4e; break;
    case 8: id = 0x4a; break;
    case 9: id = 0x50; break;
    case 10: id = 0x4f; break;
    case 11: id = 0x52; break;
    case 12: id = 0x51; break;
    }
    set(self, 0, 0, 1);
    set(self, 1, 2, 3);
    set(self, 2, 4, 5);
    if (self->item) uIDCockpitItem_setId(self->item, id, 0);
    self->state = st;
}
