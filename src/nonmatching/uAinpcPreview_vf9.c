/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePreview */
#include "types.h"
#include "game/uAinpcPreview.h"

void uCharacter_vf9(u8 *arg0);
void uAinpcPreview_setupPreview_002e9ff0(u8 *);

void uAinpcPreview_vf9(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r0;
    s32 var_r5;
    s32 var_r0;
    s32 temp_r0_7;

    temp_r1 = (*(void **)((u8 *)(arg0 + 0x1400) + 0x2CC));
    if (temp_r1 != NULL) {
        if (((*(s32 *)((u8 *)(temp_r1) + 4)) & 7) != 2 && ((*(s32 *)((u8 *)(temp_r1) + 4)) & 7) != 1) {
            (*(void **)((u8 *)(arg0 + 0x1400) + 0x2CC)) = NULL;
        }
    }
    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r0 = (*(void **)((u8 *)(temp_r1) + 0xC));
    if (temp_r0 != NULL) {
        if (((*(s32 *)((u8 *)(temp_r0) + 4)) & 7) != 2 && ((*(s32 *)((u8 *)(temp_r0) + 4)) & 7) != 1) {
            (*(void **)((u8 *)(temp_r1) + 0xC)) = NULL;
        }
    }
    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r5 = 1;
    temp_r0 = (*(void **)((u8 *)(temp_r1) + 0xC));
    if (temp_r0 != NULL) {
        if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0xD5C))) + 1)) == 0) {
            var_r5 = 0;
            (*(s8 *)((u8 *)(temp_r1) + 1)) = 0;
        }
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0)) != 0) {
        if ((*(u8 *)((u8 *)(temp_r0) + 3)) == 0) {
            uAinpcPreview_setupPreview_002e9ff0(arg0);
        } else if ((*(u8 *)((u8 *)(temp_r0) + 3)) == 1) {
            uCharacter_vf9(arg0);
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
