/* name: updateEvent */
#include "types.h"
#include "game/uLobbyNpc.h"

s32 func_009b2b14(u8 *, s32);
u8 func_009b514c(u8 *);
s32 uLobbyNpc_startTalk(u8 *, s32);

s32 uLobbyNpc_updateEvent(u8 *arg0) {
    if (((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] != 0xFFU) {
        if (func_009b2b14(arg0, 0xD) != 0) {
            if (((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] == 0) {
                uLobbyNpc_startTalk(arg0, 0xD);
                ((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] = 0xFFU;
                return 1;
            }
            return 0;
        }
        if (func_009b2b14(arg0, 2) != 0) {
            if (((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] == 1) {
                uLobbyNpc_startTalk(arg0, 0x11);
                ((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] = 0xFFU;
                return 1;
            }
            return 0;
        }
        if (func_009b2b14(arg0, 7) != 0) {
            if (((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] == 2) {
                uLobbyNpc_startTalk(arg0, 0x13);
                ((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] = 0xFFU;
                return 1;
            }
            return 0;
        }
        if (func_009b2b14(arg0, 4) != 0) {
            if (((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] == 3) {
                uLobbyNpc_startTalk(arg0, 0x1E);
                ((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] = 0xFFU;
                return 1;
            }
            return 0;
        }
        if (func_009b514c(arg0) != 0) {
            if (((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] == 4) {
                uLobbyNpc_startTalk(arg0, 0x3E);
                ((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] = 0xFFU;
            }
            return 0;
        }
        if (func_009b2b14(arg0, 0x16) != 0) {
            if (((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] == 1) {
                uLobbyNpc_startTalk(arg0, 0x11);
                ((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] = 0xFFU;
                return 1;
            }
            return 0;
        }
        if ((func_009b2b14(arg0, 0x18) == 0) ||
            (((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] != 5)) {
            return 0;
        }
        uLobbyNpc_startTalk(arg0, 0x43);
        ((u8 *)((uLobbyNpc *)arg0)->base.mBillboard)[0x125] = 0xFFU;
        return 1;
    }
    return 0;
}
