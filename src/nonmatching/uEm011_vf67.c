/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setShadowParam */
#include "types.h"
#include "game/uEm011.h"

u32 func_00a347bc(void *self, u32 i);
extern void *data_00c42554;

s32 uEm011_vf67(uEm011 *this) {
    s32 result;
    u8 *base;
    u8 *p;

    base = (u8 *)this + 0x1800;
    p = *(u8 **)(base + 0x248);
    result = (s32)func_00a347bc(data_00c42554, (u32)*(u8 *)(p + 0xDA));
    switch (result) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 12:
        p = *(u8 **)(base + 0x248);
        if (*(u8 *)(p + 0x11) != 0) {
            *(u8 *)(p + 0xF7) = 1;
            *(u8 *)(*(u8 **)(base + 0x248) + 0xF9) = 7;
            *(u8 *)(*(u8 **)(base + 0x248) + 0xFA) = 0;
            return 1;
        }
    default:
        return 0;
    }
}
