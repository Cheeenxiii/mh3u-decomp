/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uMovie/Player/AsyncReader.h"

s32 func_00105dc4(u8 *);
s32 func_00866280(u8 *, u32);
s32 lock_0010b740(u8 *);
s32 memcpy_0010ad38(s32, s32, u32);
s32 signal(u8 *);
s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

u32 uMovie_Player_AsyncReader_vf13(u8 *arg0, s32 arg1, u32 arg2) {
    u32 var_r6;
    u32 var_r5;
    u32 temp_r0;
    u32 temp_r1;
    s32 temp_r8;
    u32 temp_sb;
    u32 temp_fp;
    u32 sp0;
    u32 var_r0;
    u32 var_r5_2;
    s32 var_r5_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u8 *temp_r5;
    s32 sl;

    sl = arg1;

    if (((*(void ***)((u8 *)(arg0) + 4)) != NULL) && (arg2 != 0)) {
        lock_0010b740(arg0 + 0x28);
        var_r6 = 0;
        while (1) {
            var_r5 = (*(u32 *)((u8 *)(arg0) + 0x20));
            temp_r0 = arg2 - var_r6;
            if (var_r5 > temp_r0) {
                var_r5 = temp_r0;
            }
            if (var_r5 != 0) {
                temp_r0 = (*(u32 *)((u8 *)(arg0) + 0x1C));
                temp_r1 = (*(u32 *)((u8 *)(arg0) + 0x10));
                temp_r8 = (*(s32 *)((u8 *)(arg0) + 0xC));
                if ((u32)(temp_r0 + var_r5) > temp_r1) {
                    temp_sb = temp_r1 - temp_r0;
                    temp_fp = sl + var_r6;
                    memcpy_0010ad38(temp_fp, temp_r0 + temp_r8, temp_sb);
                    sp0 = var_r5 - temp_sb;
                    memcpy_0010ad38(temp_fp + temp_sb, temp_r8, sp0);
                    var_r0 = sp0;
                } else {
                    memcpy_0010ad38(sl + var_r6, temp_r0 + temp_r8, var_r5);
                    var_r0 = (*(u32 *)((u8 *)(arg0) + 0x1C)) + var_r5;
                }
                (*(u32 *)((u8 *)(arg0) + 0x1C)) = var_r0;
                var_r6 += var_r5;
                (*(u32 *)((u8 *)(arg0) + 0x20)) = (u32)((*(u32 *)((u8 *)(arg0) + 0x20)) - var_r5);
            }
            if ((var_r6 >= arg2) ||
                ((*(u32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x38))() <= (*(u32 *)((u8 *)(arg0) + 0x18)))) {
                break;
            }
            temp_r0_4 = (*(u32 *)((u8 *)(arg0) + 0x10));
            var_r5_2 = arg2 - var_r6;
            if (temp_r0_4 < var_r5_2) {
                var_r5_2 = temp_r0_4;
            }
            signal(arg0 + 0x28);
            func_00866280(arg0, var_r5_2);
            lock_0010b740(arg0 + 0x28);
        }
        var_r5_3 = 1;
        if ((*(s32 *)((u8 *)(arg0) + 0x24)) == 1) {
            temp_r0_5 = (*(u32 *)((u8 *)(arg0) + 0x10));
            if (((*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x38))() != (s32)temp_r0_5) &&
                ((u32)(*(u32 *)((u8 *)(arg0) + 0x14)) > (u32)(temp_r0_5 - (*(u32 *)((u8 *)(arg0) + 0x20))))) {
                var_r5_3 = 0;
            } else {
                var_r5_3 = 1;
            }
        }
        if ((var_r6 != 0) &&
            ((*(u32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x38))() > (u32)(*(u32 *)((u8 *)(arg0) + 0x18))) &&
            (var_r5_3 != 0)) {
            temp_r5 = (*(void **)((u8 *)(arg0) + 8));
            uMovie_Player_AsyncReader_release(temp_r5);
            (*(s8 *)((u8 *)(temp_r5) + 0x78)) = 0;
            if ((*(u8 *)((u8 *)(temp_r5) + 0x79)) != 0) {
                (*(u8 *)((u8 *)(temp_r5) + 0x79)) = 0U;
                uMovie_Player_AsyncReader_release_0010a724(temp_r5);
                func_00105dc4(temp_r5 + 0x7C);
            } else {
                uMovie_Player_AsyncReader_release_0010a724(temp_r5);
            }
        }
        signal(arg0 + 0x28);
        return var_r6;
    }
    return 0U;
}
