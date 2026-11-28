#include "types.h"

s32 func_005d3428(s32);
s32 func_005eccf0(s32);
s32 func_005f4c80(s32);
s32 func_006039d4(s32);
s32 func_00619a18(s32);
extern s32 data_00c406c0;
extern s32 data_00c43360;

void func_00603c18(s32 arg0) {
    (*(s8 *)((u8 *)((data_00c43360 + 0x5800)) + 0x23C)) = 0;
    func_006039d4(arg0);
    func_00619a18(data_00c406c0);
    func_005eccf0(arg0);
    func_005d3428(arg0);
    func_005f4c80(arg0);
}
