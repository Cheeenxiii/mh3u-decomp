/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

u16 calcAngle_00584cd8(f32 *, f32 *);
s32 func_00590c80(u8 *, s32);
s32 func_00631004(s32);
s32 func_00634998(s32, s32);
u8 *func_008959c0(s32, s32);
s32 func_00978a00(u8 *);
void func_009bd638(u8 *, s8);
u16 func_009bd674(u8 *);
s32 func_009bd3f4(u8 *, s32, s32, s32);
s32 func_00a39fd4(u8 *);
s32 uQnpc002_setNpcState_009bd480(u8 *, s32, s32);
extern u8 *data_00c3b978;
extern s32 data_00c40738;
extern s32 data_00c409d0;

void uQnpc002_updateState_00978310(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *npc;
    u8 c;
    u32 uVar7;
    s32 iVar5;
    u16 uVar4;

    temp_r7 = arg0 + 0xC00;
    temp_r0 = func_008959c0(data_00c40738, (*(s8 *)(data_00c3b978 + 0x2B)));
    temp_r5 = NULL;
    if (temp_r0 != NULL) {
        temp_r5 = *(u8 **)(temp_r0 + 0xD5C);
    }
    if ((temp_r0 != NULL) && (temp_r5 != NULL)) {
        npc = *(u8 **)(arg0 + 0xD5C);
        c = *(u8 *)(npc + 5);
        if (c == 0) {
            *(u8 *)(npc + 5) = 1;
            func_009bd638(arg0, 0);
            func_009bd3f4(arg0, 4, 8, 0);
            uVar7 = calcAngle_00584cd8((f32 *)(*(u8 **)(temp_r7 + 0x15C) + 0x10), (f32 *)(temp_r5 + 0xD8));
            *(u32 *)(*(u8 **)(temp_r7 + 0x15C) + 0x50) = uVar7;
            if ((*(u8 *)(temp_r5 + 0xEC1) > 6) && ((uVar4 = func_00a39fd4(temp_r0)), uVar4 == 0xFFFF)) {
                uVar7 = func_00590c80(data_00c3b978, 0);
                iVar5 = uVar7 + ((u32)((u64)uVar7 * (u64)0xAAAAAAAB >> 0x21)) * -3;
                if (iVar5 == 0) {
                    uQnpc002_setNpcState_009bd480(arg0, 0, 6);
                } else if (iVar5 == 1) {
                    uQnpc002_setNpcState_009bd480(arg0, 0, 7);
                } else if (iVar5 == 2) {
                    uQnpc002_setNpcState_009bd480(arg0, 0, 8);
                }
            }
            if (func_00978a00(arg0) != 0) {
                return;
            }
        } else {
            if (c != 1) {
                return;
            }
            if (func_00978a00(arg0) != 0) {
                if (func_009bd674(arg0) != 0) {
                    uQnpc002_setNpcState_009bd480(arg0, 0, 5);
                    return;
                }
                if (((*(u8 *)(temp_r5 + 0x10) == 3) && (func_00631004(data_00c409d0) == 5)) ||
                    (*(u8 *)(temp_r5 + 0x10) == 4) || (*(u8 *)(temp_r5 + 0x10) == 9)) {
                    uQnpc002_setNpcState_009bd480(arg0, 0, 9);
                    return;
                }
                return;
            }
        }
        func_00634998(data_00c409d0, 0x1E);
    }
    uQnpc002_setNpcState_009bd480(arg0, 0, 1);
}
