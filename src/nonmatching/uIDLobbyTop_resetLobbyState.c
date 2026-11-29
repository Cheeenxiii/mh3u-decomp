/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetLobbyState */
#include "types.h"
#include "game/uIDLobbyTop.h"

extern uIDLobbyTop *gLobbyTop;
extern void *gLobbyMgr;

void uIDLobbyTop_resetLobbyState(uIDLobbyTop *this)
{
    s32 i;
    s32 j;
    u8 state;

    *(u16 *)((u8 *)gLobbyTop + 0x46) &= ~1;
    *(u8 *)((u8 *)this + 0x788) = 0;
    setString_00535ba4(this, *(void **)((u8 *)this + 0x558), 0);
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 8; j++) {
            setString_00535ba4(this, *(void **)((u8 *)this + i * 0x20 + j * 4 + 0x588), 0);
        }
    }
    state = *(u8 *)((u8 *)this + 0x711);
    switch (state) {
    case 1:
    case 2:
    case 3:
    case 4:
        *(u32 *)((u8 *)gLobbyTop + 0x2d8) = 0;
        *(u8 *)((u8 *)gLobbyTop + 0x32) = 0xc;
        func_0052571c(gLobbyMgr);
        break;
    case 5:
        func_00525dbc(gLobbyMgr);
        break;
    }
    *(u8 *)((u8 *)this + 0x711) = 0;
}
