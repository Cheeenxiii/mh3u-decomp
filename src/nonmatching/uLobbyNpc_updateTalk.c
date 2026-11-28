/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateTalk */
#include "types.h"
#include "game/uLobbyNpc.h"

s32 func_009b2ac4(u8 *, s32, s32, s32);
s32 func_009b563c(u8 *, s32);
s32 func_009b71cc(u8 *, s32);
s32 func_009b71e0(u8 *, s32);
s32 func_009b8f98(u8 *, s32, s32);
s32 func_009b9de0(u8 *);
s32 func_009ba190(u8 *);
s32 uLobbyNpc_startTalk(u8 *, u16);

void uLobbyNpc_updateTalk(u8 *arg0) {
    u8 temp_r1;
    u8 temp_r3;
    u8 *temp_r0;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r2) + 2));
    temp_r3 = (*(u8 *)((u8 *)(temp_r2) + 6));
    if (temp_r1 != 0x5A) {
        if (temp_r1 != 0x5B) {
            switch (temp_r3) {
            case 2:
                if (func_009ba190(arg0) == 0) {
                    return;
                }
                func_009b563c(arg0, 0xA);
                temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                uLobbyNpc_startTalk(arg0, (*(u16 *)((u8 *)(((*(s32 *)((u8 *)(temp_r0) + 0xC8)) + ((*(s16 *)((u8 *)(temp_r0) + 0xCC)) * 0x18))) + 0x10)));
                return;
            case 1:
                if (func_009b71cc(arg0, 1) != 0) {
                    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                    (*(u8 *)((u8 *)(temp_r0) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 6)) + 1);
                    func_009b2ac4(arg0, 0x469, 0x10, 0x18);
                    return;
                }
                if (func_009ba190(arg0) != 0) {
                    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                    (*(u8 *)((u8 *)(temp_r0) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 6)) + 1);
                }
                return;
            }
        } else {
            switch (temp_r3) {
            case 2:
                if (func_009ba190(arg0) != 0) {
                    func_009b563c(arg0, 0xA);
                    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                    uLobbyNpc_startTalk(arg0, (*(u16 *)((u8 *)(((*(s32 *)((u8 *)(temp_r0) + 0xC8)) + ((*(s16 *)((u8 *)(temp_r0) + 0xCC)) * 0x18))) + 0x10)));
                }
                return;
            case 0:
                (*(u8 *)((u8 *)(temp_r2) + 6)) = 1U;
                func_009b71e0(arg0, 0xA);
                func_009b2ac4(arg0, 0x41E, 4, 0);
                func_009b8f98(arg0, 5, 1);
                func_009b8f98(arg0, 6, 0);
                func_009b8f98(arg0, 7, 0);
                func_009b8f98(arg0, 8, 0);
                return;
            case 1:
                if (func_009b9de0(arg0) != 0) {
                    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                    (*(u8 *)((u8 *)(temp_r0) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 6)) + 1);
                    func_009b2ac4(arg0, 0x422, 0x10, 0x18);
                    return;
                }
                if (func_009ba190(arg0) == 0) {
                    return;
                }
                temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                (*(u8 *)((u8 *)(temp_r0) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 6)) + 1);
                return;
            }
        }
    } else {
        switch (temp_r3) {
        case 2:
            if (func_009ba190(arg0) == 0) {
                return;
            }
            func_009b563c(arg0, 0xA);
            temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
            uLobbyNpc_startTalk(arg0, (*(u16 *)((u8 *)(((*(s32 *)((u8 *)(temp_r0) + 0xC8)) + ((*(s16 *)((u8 *)(temp_r0) + 0xCC)) * 0x18))) + 0x10)));
            return;
        case 0:
            (*(u8 *)((u8 *)(temp_r2) + 6)) = 1U;
            func_009b71e0(arg0, 0xA);
            func_009b2ac4(arg0, 0x46A, 4, 0);
            return;
        case 1:
            if (func_009b71cc(arg0, 1) != 0) {
                temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                (*(u8 *)((u8 *)(temp_r0) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 6)) + 1);
                func_009b2ac4(arg0, 0x420, 0x10, 0x18);
                return;
            }
            if (func_009ba190(arg0) == 0) {
                return;
            }
            temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 6)) + 1);
            return;
        }
    }
}
