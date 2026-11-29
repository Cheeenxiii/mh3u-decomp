/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
void func_008cd8c0(u8 *self, s32 arg1, s32 arg2, s32 arg3);
void func_008d82a0(u8 *arg0);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
void uPlayerPreview_updatePreviewDraw();
extern s32 data_00c7aeb8;
extern s32 data_00c7aed0;
extern s32 data_00c7b004;
extern s32 data_00c7b044;
extern s32 data_00c7b104;

void func_008bae8c(u8 *arg0) {
    u8 temp_r0_2;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0xD5C);
    temp_r1 = LD(u8, temp_r0, 7);
    switch (temp_r1) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008cd8c0(arg0, 0, 4, 0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 7) = 1U;
        func_008d82a0(arg0);
        func_008fa314(arg0, 0, 1, 0);
        temp_r0_2 = LD(u8, LDP(u8, arg0 + 0xC00, 0x15C), 2);
        switch (temp_r0_2) {
        case 13:
            func_008a62b4(arg0, (s32) &data_00c7b004, 0);
            break;
        case 4:
        case 5:
            func_008a62b4(arg0, (s32) &data_00c7b044, 0);
            break;
        case 6:
            func_008a62b4(arg0, (s32) &data_00c7b104, 0);
            break;
        }
        func_008a6254(arg0, 0x459, 4, 0);
        uPlayerPreview_updatePreviewDraw((s32) arg0, (s32) (LDP(u8, arg0, 0xD5C) + 0x800 + 0x1C8), (s32) &data_00c7aed0, 1, &data_00c7aeb8, 7);
        break;
    }
}
