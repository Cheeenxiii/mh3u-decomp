/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNpcState */
#include "game/uQnpc002.h"

s32 uPlayer_isJointNoEqual(u8 *arg0, s32 arg1, s32 arg2);
s32 func_009bdb74(u8 *arg0, s32 arg1, s32 arg2);
void func_009bd638(u8 *arg0, s8 arg1);
void func_009bd4e4(void *self, u32 param_2, s32 param_3, s32 param_4);
void uQnpc002_setNpcState(u8 *r0, u8 r1, u8 r2);
u8 func_008858f8(u8 *arg0);
u8 * func_008959c0(s32 arg0, s32 arg1);
void uQuestNpc_vf9(u8 *arg0);
void uQnpc002_updateState_00979f38(u8 *arg0);
void uQnpc002_updateTimer(u8 *arg0);
void uEm066_initBreakParts(u8 *arg0);

extern s32 data_00c39f90;
extern s32 data_00c40738;

void uQnpc002_vf9(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 temp_r1;

    uQuestNpc_vf9(arg0);
    temp_r0 = func_008959c0(data_00c40738, (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x40)));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(u8 **)((u8 *)(temp_r0) + 0xD5C));
        if (temp_r0_2 != NULL) {
            if ((*temp_r0_2 == 0) || (func_008858f8((u8 *)data_00c39f90) != 0)) {
                uQnpc002_setNpcState(arg0, 0, 0);
                func_009bd638(arg0, 0);
                func_009bd4e4(arg0, 1, 0, 0);
                (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 1)) = 0;
            } else {
                if ((uPlayer_isJointNoEqual(temp_r0, 9, 0) != 0) && (func_009bdb74(arg0, 1, 1) == 0)) {
                    uQnpc002_setNpcState(arg0, 1, 1);
                }
                temp_r1 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x45));
                if (temp_r1 == 0) {
                    uQnpc002_updateState_00979f38(arg0);
                } else if (temp_r1 == 1) {
                    uQnpc002_updateTimer(arg0);
                }
                if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x49)) == 1) {
                    temp_r1 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x45));
                    if (temp_r1 == 0) {
                        uQnpc002_updateState_00979f38(arg0);
                    } else if (temp_r1 == 1) {
                        uQnpc002_updateTimer(arg0);
                    }
                    (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x49)) = 0;
                }
                if (func_009bdb74(arg0, 0, 0) != 0) {
                    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 1)) = 0;
                } else {
                    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 1)) = 1;
                }
                uEm066_initBreakParts(arg0);
            }
        }
    }
}
