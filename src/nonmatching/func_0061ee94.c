/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearFlags_005952bc(s32);
s32 resetGame(s32);
s32 func_0060fb44(s32, s32);
extern void **data_00c406a0;
extern s32 data_00c40728;

void func_0061ee94(s32 arg0) {
    (*(s8 *)((u8 *)((arg0 + 0x7400)) + 0x244)) = 4;
    (*(s32 (**)(void **, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 0);
    clearFlags_005952bc(data_00c40728);
    resetGame(arg0);
    func_0060fb44(arg0, 1);
}
