/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateGuildCard */
#include "game/uIDLobbyGuildCardUpper.h"

extern s32 func_00a2e6d8(s32);
extern void setFlag800(s32, s32);
extern s32 findEntry_0029f4e4(s32, s32, s32, s32);
extern void func_00474d78(s32);
extern u32 *DAT_004746c8;
extern u32 *DAT_004746c4;

void uIDLobbyGuildCardUpper_vf59(void)
{
    uIDLobbyGuildCardUpper *self = (uIDLobbyGuildCardUpper *)0;

    if (*(s32 *)((u8 *)self + 0x1e8) != 0 && !func_00a2e6d8(*(s32 *)((u8 *)self + 0x1e8))) {
        *(u32 *)((u8 *)self + 0x1e8) = 0;
    }
    if (*(s32 *)((u8 *)self + 0x1ec) != 0 && !func_00a2e6d8(*(s32 *)((u8 *)self + 0x1ec))) {
        *(u32 *)((u8 *)self + 0x1ec) = 0;
    }
    if (*(s32 *)((u8 *)self + 0x1f0) != 0 && !func_00a2e6d8(*(s32 *)((u8 *)self + 0x1f0))) {
        *(u32 *)((u8 *)self + 0x1f0) = 0;
    }
    if (*(s32 *)((u8 *)self + 0x1f4) != 0 && !func_00a2e6d8(*(s32 *)((u8 *)self + 0x1f4))) {
        *(u32 *)((u8 *)self + 0x1f4) = 0;
    }
    if ((*(u8 *)((u8 *)self + 0x1f8) & 2) == 0) {
        if ((*(u8 *)((u8 *)self + 0x1f8) & 1) == 0) {
            return;
        }
        if (*(s32 *)((u8 *)self + 0x1ec) != 0) {
            setFlag800(*(s32 *)((u8 *)self + 0x1ec), 1);
        }
        if (*(s32 *)((u8 *)self + 0x1f0) != 0) {
            setFlag800(*(s32 *)((u8 *)self + 0x1f0), 1);
        }
        if (*(s32 *)((u8 *)self + 0x1f4) != 0) {
            setFlag800(*(s32 *)((u8 *)self + 0x1f4), 1);
        }
        {
            u32 *p = DAT_004746c8;
            *(u32 *)((u8 *)p + 0x4c) |= 4;
            *(u32 *)((u8 *)p + 0x64) |= 4;
            *(u32 *)((u8 *)p + 0x7c) |= 4;
        }
        *(u8 *)((u8 *)self + 0x1f8) &= 0xfe;
    } else {
        if (findEntry_0029f4e4(*DAT_004746c4, 0x21, -1, 1) != 0) {
            return;
        }
        func_00474d78((s32)self);
        *(u8 *)((u8 *)self + 0x1f8) &= 0xfd;
    }
}
