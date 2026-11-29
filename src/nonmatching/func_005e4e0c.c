/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002e8380(s32 arg0, s32 arg1);
void func_002e877c(s32 arg0, s32 arg1);
void func_005247c0(u8 *self);
void func_00525654(u8 *arg0);
void func_00525680(u8 *self);
s32 func_00590ebc(s32);
void func_005d2384(s32 arg0);
void func_00909114(s32 arg0, u8 *arg1, s32 arg2);
void resetGame(s32 arg0);
extern s32 data_00c179d0;
extern P(u8) data_00c3b978;
extern P(u8) data_00c406a0;
extern s32 data_00c406c0;
extern s32 data_00c43360;

typedef s32 VFn24(u8 *, s32);
void func_005e4e0c(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *) (data_00c406c0 + 0x4C00 + 0x118);
    LD(s8, data_00c3b978, 0xBD) = 0;
    func_00909114(data_00c43360, LDP(u8, arg0 + 0x5000 + 0xE8, 0x168), data_00c43360 + 0x18);
    if (LD(u8, temp_r4, 0x75) != 0) {
        LD(u8, temp_r4, 0x75) = 0U;
        if (func_00590ebc(data_00c43360) != 0) {
            func_002e877c(data_00c179d0, data_00c43360 + 0x18);
        }
    } else if (func_00590ebc(data_00c43360) != 0) {
        func_002e8380(data_00c179d0, -1);
    }
    resetGame(arg0);
    func_00525654(data_00c406a0);
    func_005247c0(data_00c406a0);
    func_00525680(data_00c406a0);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0);
    func_005d2384(arg0);
}
