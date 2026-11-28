#include "types.h"

s32 func_009398c0(u8 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 func_00320944(u8 *);
s32 cAIUserProcess_update(u8 *, s32);
s32 cAIUserProcess_clearProcesses(u8 *);
extern s32 cAIUserProcess_vf48;
extern s32 data_00b550ac;

void cAIUserProcess_vf41(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b550ac;
    cAIUserProcess_update(arg0, 1);
    func_00320944(arg0);
    cAIUserProcess_clearProcesses(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x786C)) = 0;
    forEachReverse(arg0 + 0x58, &cAIUserProcess_vf48, 0x140, 0x60);
    func_009398c0(arg0);
}

u8 *cAIUserProcess_vf40(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b550ac;
    cAIUserProcess_update(arg0, 1);
    func_00320944(arg0);
    cAIUserProcess_clearProcesses(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x786C)) = 0;
    forEachReverse(arg0 + 0x58, &cAIUserProcess_vf48, 0x140, 0x60);
    return arg0;
}
