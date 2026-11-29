#include "types.h"

s32 func_00a345ec(s32 arg0);
s32 isBelowThreshold(u8 *self);
void uHazeFilter_vf9(u8 *self);
extern u8 *data_00c3b9cc;
extern s32 data_00c42554;

void uAppHazeFilter_vf9(u8 *self) {
    if ((func_00a345ec(data_00c42554) != 0) && (isBelowThreshold(data_00c3b9cc) != 0)) {
        (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) | 0x800);
        uHazeFilter_vf9(self);
        return;
    }
    (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) & ~0x800);
}
