/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005247c0(u8 *arg0);
void func_00525654(u8 *arg0);
s32 func_00256c74(s32, s32);
s32 resetGame(s32);
s32 func_00603804(s32, s32);
extern s32 data_00c3b9cc;
extern u8 *data_00c406a0;

void func_005d274c(s32 arg0) {
    u8 *p;
    s32 (*f)(u8 *, s32);

    func_005247c0(data_00c406a0);
    func_00525654(data_00c406a0);
    p = data_00c406a0;
    f = *(s32 (**)(u8 *, s32))(p + 0x90);
    f(p, 0);
    func_00603804(arg0, 0);
    func_00603804(arg0, 1);
    resetGame(arg0);
    func_00256c74(data_00c3b9cc, 0);
}
