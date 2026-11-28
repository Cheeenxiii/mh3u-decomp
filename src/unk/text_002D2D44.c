#include "types.h"

s32 setQuestState(s32, s32, s32);
extern s32 data_00beb6d0;

void func_002d2d44(s32 arg0) {
    if (arg0 >= 0) {
        setQuestState(data_00beb6d0, 0, arg0);
    }
}
