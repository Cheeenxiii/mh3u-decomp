/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyGuildCardView.h"

extern void **DAT_00462954;
extern void *FUN_00534dc8(void *);
extern void *FUN_005242d0(void *);
extern void FUN_00535c98(void *, s32);

/* name: updateView */
void uIDLobbyGuildCardView_updateView_004628b8(uIDLobbyGuildCardView *this)
{
    u32 flags;
    void *p;

    if ((*(u32 *)((u8 *)this + 0x23c) & 8) == 0) {
        flags = *(u32 *)((u8 *)this + 0x23c);
    } else {
        p = FUN_00534dc8(*DAT_00462954);
        if (p != 0) {
            if ((*(u32 *)((u8 *)this + 0x23c) & 0x10) == 0) {
                flags = *(u32 *)((u8 *)p + 4) & 0xFFFFBFFFu;
            } else {
                flags = *(u32 *)((u8 *)p + 4) | 0x4000u;
            }
            *(u32 *)((u8 *)p + 4) = flags;
        }
        flags = *(u32 *)((u8 *)this + 0x23c) & 0xFFFFFFE7u;
        *(u32 *)((u8 *)this + 0x23c) = flags;
    }

    if ((flags & 0x20) != 0) {
        p = FUN_005242d0(*DAT_00462954);
        if (p != 0) {
            if ((*(u32 *)((u8 *)this + 0x23c) & 0x40) == 0) {
                flags = *(u32 *)((u8 *)p + 4) & 0xFFFFBFFFu;
            } else {
                flags = *(u32 *)((u8 *)p + 4) | 0x4000u;
            }
            *(u32 *)((u8 *)p + 4) = flags;
        }
        *(u32 *)((u8 *)this + 0x23c) =
            *(u32 *)((u8 *)this + 0x23c) & 0xFFFFFF9Fu;
    }

    FUN_00535c98(this, 1);
}
