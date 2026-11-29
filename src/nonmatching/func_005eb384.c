/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00257fb0(u8 *arg0);
void func_00525654(u8 *arg0);
void resetGame(s32 arg0);
extern P(u8) data_00c3b9cc;
extern P(u8) data_00c406a0;
extern s32 data_00c406c0;

typedef s32 VFn24(void *, u8 *, s32);
void func_005eb384(s32 arg0) {
    func_00257fb0(data_00c3b9cc);
    resetGame(data_00c406c0);
    func_00525654(data_00c406a0);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, data_00c406a0, 0);
}
