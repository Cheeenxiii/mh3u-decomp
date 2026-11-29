/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_004dc8f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004dcc7c(u8 *arg0, s32 arg1, u8 *);
void release_004de9ac(u8 *arg0, s32 arg1);

extern void func_004dd6d8(s32 arg0, u8 *arg1);
void setupQuestTexts(s32 arg0, u8 *arg1) {
    func_004dc8f0(arg0, (s32) (LD(s16, arg1, 0xC)), (s32) (LD(s16, arg1, 0xE)), 1);
    release_004de9ac((u8 *) arg0, 0);
    func_004dcc7c((u8 *) arg0, 2, arg1);
    func_004dd6d8(arg0, arg1);
}
