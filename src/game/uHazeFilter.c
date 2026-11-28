#include "types.h"

typedef struct {
    u8 pad0[0x14];
    f32 mDeltaTime;
    u8 pad1[0x40 - 0x18];
    f32 mHazeMapOffset[2];
    u8 pad2[0x58 - 0x48];
    f32 mHazeSpeed[2];
} uHazeFilter;

extern f32 func_00a45ab4(f32 x);

void uHazeFilter_vf9(uHazeFilter *this)
{
    f32 x;
    f32 y;

    x = this->mHazeMapOffset[0] + this->mHazeSpeed[0] * this->mDeltaTime;
    y = this->mHazeMapOffset[1] + this->mHazeSpeed[1] * this->mDeltaTime;
    this->mHazeMapOffset[0] = x - func_00a45ab4(x);
    this->mHazeMapOffset[1] = y - func_00a45ab4(y);
}
