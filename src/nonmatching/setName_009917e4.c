/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 strlen_00105564(u8 *);
s32 func_0010e91c(u8 *, s32, s32 *, s32);
extern s32 func_00991818;

void setName_009917e4(u8 *arg0, s32 arg1) {
    func_0010e91c(arg0 + 5, 0x40, &func_00991818, arg1);
    (*(s8 *)((u8 *)(arg0) + 0x44)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x88)) = strlen_00105564(arg0 + 5);
}
