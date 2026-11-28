/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    s64 unk10;
    s32 unk18;
} UnkStruct;

extern UnkStruct *D_00875018_0;
extern UnkStruct *D_00875018_1;
extern UnkStruct *D_00875018_2;
extern UnkStruct *D_00875018_3;
extern UnkStruct *D_00875018_4;
extern UnkStruct *D_00875018_5;
extern UnkStruct *D_00875018_6;
extern UnkStruct *D_00875018_7;
extern UnkStruct *D_00875018_8;

void calcElapsedTime(UnkStruct *arg0)
{
    s64 temp;
    s64 now;
    s32 diff;

    if (D_00875018_0 != 0) {
        func_009687b0();
    }
    if (D_00875018_1 != 0 && D_00875018_1->unk18 != 0) {
        func_008674b8(D_00875018_1->unk18);
    }
    if (D_00875018_2 != 0) {
        func_0053f9f0();
    }
    if (D_00875018_3 != 0) {
        func_005422f8();
    }
    if (D_00875018_4 != 0) {
        func_0098cacc();
    }
    if (D_00875018_5 != 0) {
        func_00621fb0();
    }
    if (D_00875018_6 != 0) {
        func_00873380((u8 *)D_00875018_6 + 0x40);
    }
    if (D_00875018_7 != 0) {
        clearFlags_009935a4();
    }
    temp = mul64_00ac25ec();
    now = func_00107948();
    diff = (s32)(now - arg0->unk10);
    if (diff < 0) {
        diff = 0;
    }
    arg0->unk18 = diff;
    if (D_00875018_8 != 0) {
        updateFrameTime_00591650();
    }
}
