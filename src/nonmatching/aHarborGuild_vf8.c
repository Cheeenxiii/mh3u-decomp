/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateHarborGuildState */
#include "game/aHarborGuild.h"

void func_00167e94(u8 *arg0, s32 arg1, s32 arg2);
u8 func_002e9dc0(u8 *arg0);
u8 func_0058e3fc(u8 *arg0);
void func_0058f470(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0060f4b8(s32 arg0, s32 arg1);
void func_0063fbb4(s32 arg0);
u8 func_008858d0(u8 *arg0);
u8 func_008858f8(u8 *arg0);
s32 func_0088780c(u8 *arg0, u32 arg1, s32 arg2, f32 *arg3);
s32 setState_00526558(u8 *arg0, s8 arg1);

extern u8 *data_00c179d0;
extern s32 data_00c39f90;
extern u8 *data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c406c0;
extern s32 data_00c42554;
extern s32 data_00ca8920;

void aHarborGuild_vf8(s32 arg0) {
    u8 *temp_r0;
    u8 *r4;
    u8 *r5;
    u8 *r6;
    u8 *r7;
    u8 *r8;
    u8 *sb;
    s32 sl;

    r5 = data_00c3b978;
    if (func_0058e3fc(r5) != 0) {
        r4 = r5;
        if (*(s32 *)(r4 + 0x37C) == 0) {
            func_0058f470(r4, 0, 0, 1);
            r6 = (u8 *)data_00c39f90;
            if (func_008858f8(r6) == 0) {
                func_00167e94((u8 *)data_00ca8920, 0, 2);
            } else {
                r7 = r6;
                if (func_0088780c(r7, func_008858d0(r7), 0, 0) == 0) {
                    func_00167e94((u8 *)data_00ca8920, 0, 2);
                }
            }
            *(s32 *)(r4 + 0x37C) = -1;
            r8 = data_00c179d0;
            if (func_002e9dc0(r8) != 0) {
                *(u8 *)(r8 + 0x35) = 1;
            }
            func_0060f4b8(data_00c406c0, 1);
            *(u8 *)(r8 + 0x888) = 0;
            setState_00526558((u8 *)data_00c406a0, 1);
        }
    }
    sb = data_00c179d0;
    if (func_002e9dc0(sb) != 0) {
        if (*(u8 *)(sb + 0x34) == 0) {
            r4 = (u8 *)data_00c406c0;
            temp_r0 = *(u8 **)(r4 + 0x46E8);
            if ((temp_r0 != 0) && (*(s8 *)(temp_r0 + 5) != 0)) {
                *(u8 *)(sb + 0x34) = 1;
            }
        }
    }
    func_0063fbb4(data_00c42554);
}
