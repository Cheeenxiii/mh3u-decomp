/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calcUsedSize */
#include "types.h"
#include "game/sSaveData.h"

s32 MtFile_dtor_005ab614(s32 *);
s32 MtFile_init(s32 *, s32, s32);
s32 MtFile_openFile_005aa818(s32 *, s32 *, s32);
s32 MtFile_vf7(s32 *);
s32 checkFileExists(s32 *, u8 *);
s32 func_005a92f8(u8 *);
s32 sSaveData_writeSaveDataFile(u8 *, u8 *, s32, u8 *, s32, s32);

s32 sSaveData_calcUsedSize(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 sp10;
    s32 sp110;
    u8 sp244;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r7;
    u32 var_r5;
    u32 var_r6;
    u32 var_r8;
    u8 *temp_r1;

    var_r7 = 0;
    var_r5 = 0;
loop_20:
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x2C)) <= var_r5) {
        var_r0 = var_r7;
    } else {
        temp_r1 = (u8 *)(*(s32 *)((u8 *)(arg0) + 0x28)) + (var_r5 * 0x10C);
        temp_r0 = (*(s32 *)((u8 *)(temp_r1) + 0x104));
        if (arg1 == 0) {
            var_r8 = ((u32) (temp_r0 + 0x100 + 0xFF) >> 9) << 9;
        } else {
            var_r8 = ((u32) (temp_r0 + 0xF00 + 0xFF) >> 0xC) << 0xC;
        }
        (*(s32 **)((u8 *)(&sp8) + 0)) = &sp10;
        (*(s32 *)((u8 *)(&sp8) + 4)) = 0xFD;
        sSaveData_writeSaveDataFile(arg0, temp_r1, arg1, arg0 + 0x11, (*(s32 *)((u8 *)(arg0) + 0x20)), (*(s32 *)((u8 *)((arg0 + 0x20)) + 4)));
        sp244 = 0;
        var_r0 = checkFileExists(&sp10, &sp244);
        if (var_r0 == 0) {
            if (sp244 == 0) {
                var_r7 += var_r8;
                goto block_19;
            }
            MtFile_init(&sp110, 0, 0x10);
            temp_r0_2 = MtFile_openFile_005aa818(&sp110, &sp10, 0x11);
            if (temp_r0_2 != 0) {
                MtFile_dtor_005ab614(&sp110);
                var_r0 = temp_r0_2;
            } else {
                temp_r0_3 = func_005a92f8((u8 *)&sp110);
                if ((s64) temp_r0_3 < 0) {
                    MtFile_vf7(&sp110);
                    MtFile_dtor_005ab614(&sp110);
                    var_r0 = temp_r0_3;
                } else {
                    if (arg1 == 0) {
                        var_r6 = ((u32) (temp_r0_3 + 0x100 + 0xFF) >> 9) << 9;
                    } else {
                        var_r6 = ((u32) (temp_r0_3 + 0xF00 + 0xFF) >> 0xC) << 0xC;
                    }
                    MtFile_vf7(&sp110);
                    if (var_r8 > var_r6) {
                        var_r0_2 = var_r8 - var_r6;
                    } else {
                        var_r0_2 = 0;
                    }
                    var_r7 += var_r0_2;
                    MtFile_dtor_005ab614(&sp110);
block_19:
                    var_r5 += 1;
                    goto loop_20;
                }
            }
        }
    }
    return var_r0;
}
