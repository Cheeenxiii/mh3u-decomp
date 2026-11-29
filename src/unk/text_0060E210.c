#include "types.h"
#include "ptr.h"

s32 removeEntry_00524210(s32, s32);
void func_00525654(u8 *);
s32 removeEntryByName(s32, u8);
s32 resetGame(s32);
s32 func_006069e4(s32);
extern s32 data_00c406a0;
extern s32 data_00c406c0;

void func_0060e210(s32 arg0) {
    u8 *p;

    p = (u8 *)(arg0 + 0x8E00 + 0xFE);
    removeEntryByName(data_00c406c0, *(u8 *)(p + 1));
    func_006069e4(arg0);
    removeEntry_00524210(data_00c406a0, 0x8E);
    resetGame(arg0);
    func_00525654((u8 *)data_00c406a0);
    LD(s8, arg0 + 0x4600, 0xE1) = 0;
}
