#include "types.h"

extern s32 data_00beb670;
s32 setQuestState(s32, s32, s32);
extern s32 data_00beb6d0;

void func_0031ce78(s32 arg0) {
    u8 *temp_r1;

    if (data_00beb670 != 0) {
        temp_r1 = (u8 *) (data_00beb670 + 4);
        if (temp_r1 != NULL) {
            (*(u8 *)((u8 *)(temp_r1) + 0x5C)) = (u8) ((*(u8 *)((u8 *)(temp_r1) + 0x5C)) | (1 << arg0));
        }
    }
}

void playSe_0031cea4(s32 arg0) {
    switch (arg0) {
    case 7:
        setQuestState(data_00beb6d0, 1, 0x34);
        return;
    case 4:
        setQuestState(data_00beb6d0, 1, 0x32);
        return;
    case 6:
        setQuestState(data_00beb6d0, 1, 0x33);
        return;
    }
}
