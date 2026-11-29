/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_002e7414(s32);
s32 func_009b3984(u8 *, s32, s32, s32);
s32 func_009b71e0(u8 *, s32);
s32 func_009b9de0(u8 *);
s32 func_009ba190(u8 *);
s32 uLobbyNpc_startTalk(u8 *, s32);
extern s32 data_00c179d0;

void uLobbyNpc_updateNpcState_009bcd1c(u8 *arg0) {
    s32 var_r5;
    u8 temp_r0_4;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    var_r5 = 0;
    if ((u32) ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 2)) - 0x60) <= 3U) {
        temp_r0 = func_002e7414(data_00c179d0);
        if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 0xDC)) == 1)) {
            var_r5 = 1;
        }
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0_2) + 6));
    switch (temp_r1) {
    case 2:
        if (func_009ba190(arg0) != 0) {
            (*(s16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xCC)) = 0;
            uLobbyNpc_startTalk(arg0, 0);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0_2) + 6)) = 1U;
        func_009b3984(arg0, 2, 4, 0);
        func_009b71e0(arg0, 0xA);
        return;
    case 1:
        if ((func_009b9de0(arg0) != 0) || (func_009ba190(arg0) != 0)) {
            temp_r0_3 = (*(void **)((u8 *)(arg0) + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0_3) + 6)) = (u8) ((*(u8 *)((u8 *)(temp_r0_3) + 6)) + 1);
            temp_r0_4 = (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 2));
            if ((temp_r0_4 != 1) && (temp_r0_4 != 0x5C)) {
                if (var_r5 != 0) {
                    /* Duplicate return node #17. Try simplifying control flow for better match */
                    func_009b3984(arg0, 1, 4, 0);
                    return;
                }
                func_009b3984(arg0, 0xF0, 4, 0);
                return;
            }
            func_009b3984(arg0, 1, 4, 0);
            return;
        }
        break;
    }
}
