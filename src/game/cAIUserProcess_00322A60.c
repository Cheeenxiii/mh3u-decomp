#include "types.h"

s32 func_009398c0(u8 *);
s32 func_0010ffc4(u8 *, s32 *, s32, s32);
s32 func_00320944(u8 *);
s32 func_00320a60(u8 *, s32);
s32 func_00320fd4(u8 *);
extern s32 cAIUserProcess_vf48;
extern s32 data_00b550ac;

void cAIUserProcess_vf41(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b550ac;
    func_00320a60(arg0, 1);
    func_00320944(arg0);
    func_00320fd4(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x786C)) = 0;
    func_0010ffc4(arg0 + 0x58, &cAIUserProcess_vf48, 0x140, 0x60);
    func_009398c0(arg0);
}

u8 *cAIUserProcess_vf40(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b550ac;
    func_00320a60(arg0, 1);
    func_00320944(arg0);
    func_00320fd4(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x786C)) = 0;
    func_0010ffc4(arg0 + 0x58, &cAIUserProcess_vf48, 0x140, 0x60);
    return arg0;
}
