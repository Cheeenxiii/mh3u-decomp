#include "types.h"

s32 setQuestState(s32, s32, s32);
extern s32 data_00beb6d0;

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
