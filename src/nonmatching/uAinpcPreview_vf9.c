/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uAinpcPreview_setupPreview_002e9ff0(u8 *);
s32 uCharacter_vf9(u8 *);

void uAinpcPreview_vf9(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_7;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r5;
    u8 temp_r0_6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r1_4;

    temp_r0 = arg0 + 0x1400;
    temp_r1 = (*(void **)((u8 *)(temp_r0) + 0x2CC));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(temp_r0) + 0x2CC)) = NULL;
        }
    }
    temp_r1_3 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r0_2 = (*(void **)((u8 *)(temp_r1_3) + 0xC));
    if (temp_r0_2 != NULL) {
        temp_r0_3 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
        if ((temp_r0_3 != 2) && (temp_r0_3 != 1)) {
            (*(void **)((u8 *)(temp_r1_3) + 0xC)) = NULL;
        }
    }
    temp_r1_4 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r5 = 1;
    temp_r0_4 = (*(void **)((u8 *)(temp_r1_4) + 0xC));
    if ((temp_r0_4 != NULL) && ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r0_4) + 0xD5C))) + 1)) == 0)) {
        var_r5 = 0;
        (*(s8 *)((u8 *)(temp_r1_4) + 1)) = 0;
    }
    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0_5) + 0)) != 0) {
        temp_r0_6 = (*(u8 *)((u8 *)(temp_r0_5) + 3));
        switch (temp_r0_6) {
        case 1:
            uCharacter_vf9(arg0);
            break;
        case 0:
            uAinpcPreview_setupPreview_002e9ff0(arg0);
            break;
        }
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x16C9)) & 0x80) {
        temp_r0_7 = (*(s32 *)((u8 *)(arg0) + 4));
        if (((temp_r0_7 & 7) == 2) && !(0x12 & ~((u32) (temp_r0_7 << 0x10) >> 0x1A))) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (!(var_r0 & var_r5)) {
            (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 1)) = 0;
            return;
        }
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 1)) = 1;
    }
}
