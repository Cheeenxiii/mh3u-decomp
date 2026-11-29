#include "types.h"

void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00d92c98;
extern s32 svcCloseHandle_5;
extern s32 svcExitProcess;

void func_00a52e70(void) {
    (*(s32 *)((u8 *)(&data_00d92c98) + 0)) = 0;
    (*(s32 *)((u8 *)(&data_00d92c98) + 4)) = 0;
    (*(s32 *)((u8 *)(&data_00d92c98) + 8)) = 0;
    (*(s32 *)((u8 *)(&data_00d92c98) + 0xC)) = 0;
    (*(s8 *)((u8 *)(&data_00d92c98) + 0x10)) = 0;
    (*(s32 *)((u8 *)(&data_00d92c98) + 0x14)) = 0;
    (*(s8 *)((u8 *)(&data_00d92c98) + 0x18)) = 0;
    func_00a443b0((s32) &data_00d92c98, (s32) &svcCloseHandle_5, (s32) &svcExitProcess);
}
