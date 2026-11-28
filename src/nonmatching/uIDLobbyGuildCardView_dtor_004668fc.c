/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDLobbyGuildCardView_updateView_004628b8(u8 *);
s32 func_005375ec(u8 *);
s32 func_0093a588(u8 *);
extern s32 data_00b60238;
extern u8 *data_00c40728;

void uIDLobbyGuildCardView_dtor_004668fc(u8 *arg0) {
    u8 *p;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b60238;
    uIDLobbyGuildCardView_updateView_004628b8(arg0);
    if ((*(u8 *)((u8 *)(arg0) + 0x1EC)) != 0) {
        if ((*(s32 *)((u8 *)(arg0) + 0x23C)) & 0x400) {
            p = data_00c40728;
            (*(s32 *)((u8 *)(p) + 0x2D8)) = 0;
            (*(s8 *)((u8 *)(p) + 0x32)) = 0xC;
        }
        (*(u8 *)((u8 *)(arg0) + 0x1EC)) = 0U;
    }
    func_0093a588(arg0 + 0x400 + 0x24);
    func_005375ec(arg0 + 0x1F0);
}
