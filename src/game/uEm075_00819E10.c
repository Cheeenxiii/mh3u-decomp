#include "types.h"
#include "ptr.h"

typedef struct {
    u8 pad[0xDE];
    u8 unkDE;
} UnkStruct;

typedef struct {
    u8 pad[0x248];
    P(UnkStruct) unk248;
} UnkStruct2;

void uEm075_setFullPowerFlag(void *arg0, s32 arg1, f32 arg2)
{
    UnkStruct2 *temp_r2;
    UnkStruct *temp_r1;

    temp_r2 = (UnkStruct2 *)((u8 *)arg0 + 0x1800 + 0x248);
    if (arg1 == 0) {
        temp_r1 = *(UnkStruct **)temp_r2;
        temp_r1->unkDE = temp_r1->unkDE & ~4;
    } else if (arg1 == 1) {
        temp_r1 = *(UnkStruct **)temp_r2;
        temp_r1->unkDE = temp_r1->unkDE | 4;
    }
    LD(f32, arg0, 0x1C00 + 0x26C) = arg2;
}
