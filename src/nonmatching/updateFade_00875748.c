/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clear_0050f0c0(s32 *);
s32 func_0010b630();
s32 func_008754d4(u8 *);
s32 func_0087f580(s32, s32);
s32 func_0087f6e8(s32, s32 (*)(s32));
s32 parseBool(s32 *, s32 *);
s32 updateElapsedTime_00875620(u8 *);
extern s32 data_00c9f398;
extern u8 *data_00ca87d8;

void updateFade_00875748(u8 *arg0) {
    s32 sp0;
    s32 sp80;
    s32 (*temp_r1)(s32);
    s32 (*temp_r1_2)(s32);
    s32 var_z;
    u8 var_r0;

    if ((*(u8 *)((u8 *)(data_00ca87d8) + 0x54)) == 0) {
        var_r0 = (*(u8 *)((u8 *)(arg0) + 8));
        if (var_r0 != 0) {
            var_z = var_r0 == 1;
            if (var_r0 == 1) {
                var_r0 = 2;
                (*(u8 *)((u8 *)(arg0) + 8)) = 2U;
            } else {
                var_z = var_r0 == 2;
            }
            if (var_z) {
                (*(u8 *)((u8 *)(arg0) + 8)) = 3U;
            } else {
                var_z = var_r0 == 3;
            }
            if (var_z) {
                temp_r1 = (*(s32 (**)(s32))((u8 *)(arg0) + 4));
                if (temp_r1 != NULL) {
                    temp_r1(0);
                }
                clear_0050f0c0(&sp0);
                func_008754d4(arg0);
                func_0087f6e8(data_00c9f398, (*(s32 (**)(s32))((u8 *)(arg0) + 4)));
                parseBool(&sp80, &sp0);
                if ((*(s32 *)((u8 *)((data_00c9f398 + 0x1000)) + 0x510)) != 0) {
                    func_0010b630();
                }
                func_0087f580(data_00c9f398, 1);
                (*(u8 *)((u8 *)(arg0) + 8)) = 0U;
                updateElapsedTime_00875620(arg0);
                temp_r1_2 = (*(s32 (**)(s32))((u8 *)(arg0) + 4));
                if (temp_r1_2 != NULL) {
                    temp_r1_2(2);
                }
            }
        }
    }
}
