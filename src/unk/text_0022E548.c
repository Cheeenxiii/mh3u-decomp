#include "types.h"
#include "ptr.h"

extern s32 data_00cb9328;

void func_0022e548(s32 arg0) {
    LD(s32, &data_00cb9328, 0) = (s32) (LD(s32, &data_00cb9328, 0) & ~0x400);
    LD(s32, &data_00cb9328, 0x10) = (s32) (LD(s32, &data_00cb9328, 0x3C));
    LD(s32, &data_00cb9328, 0xC) = (s32) (LD(s32, &data_00cb9328, 0x3C));
    LD(s32, &data_00cb9328, 0x18) = (s32) (LD(s32, &data_00cb9328, 0x40));
    LD(s32, &data_00cb9328, 0x24) = (s32) (LD(s32, &data_00cb9328, 0x44));
}
