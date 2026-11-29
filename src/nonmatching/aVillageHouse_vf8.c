/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00167e94(s32, s32, s32);
s32 func_0058e3fc(u8 *);
s32 func_0058f470(u8 *, s32, s32, s32);
s32 func_00610678(s32);
s32 func_0063fbb4(s32);
s32 func_008858d0(s32);
s32 func_008858f8(s32);
s32 func_0088780c(s32, s32, s32);
s32 setState_00526558(s32, s32);
extern s32 data_00c39f90;
extern u8 *data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c406c0;
extern s32 data_00c42554;
extern s32 data_00ca8920;

void aVillageHouse_vf8(s32 arg0) {
    if ((func_0058e3fc(data_00c3b978) != 0) && ((*(s32 *)((u8 *)(data_00c3b978) + 0x37C)) == 0)) {
        func_0058f470(data_00c3b978, 0, 0, 1);
        if ((func_008858f8(data_00c39f90) == 0) || (func_0088780c(data_00c39f90, func_008858d0(data_00c39f90), 0) == 0)) {
            func_00167e94(data_00ca8920, 0, 2);
        }
        (*(s32 *)((u8 *)(data_00c3b978) + 0x37C)) = -1;
        func_00610678(data_00c406c0);
        setState_00526558(data_00c406a0, 1);
    }
    func_0063fbb4(data_00c42554);
}
