/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00167e94(u8 *);
u8 func_0058e3fc(u8 *);
s32 setState_00526558(s32, s32);
s32 func_0058f470(u8 *, s32, s32, s32);
s32 func_0063fbb4(s32);
s32 func_008858d0(s32);
u8 func_008858f8(u8 *);
s32 func_0088780c(s32, s32, s32);
extern s32 data_00c39f90;
extern u8 *data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c42554;
extern s32 data_00ca8920;

void aVillageFarm_vf8(s32 arg0) {
    u8 *p;
    s32 t;

    if (func_0058e3fc(data_00c3b978) != 0) {
        p = data_00c3b978;
        if ((*(s32 *)(p + 0x37C)) == 0) {
            func_0058f470(p, 0, 0, 1);
            t = func_008858f8((u8 *)data_00c39f90);
            if (t == 0) {
                func_00167e94((u8 *)data_00ca8920);
            } else {
                t = func_0088780c(data_00c39f90, func_008858d0(data_00c39f90), 0);
                if (t == 0) {
                    func_00167e94((u8 *)data_00ca8920);
                }
            }
            (*(s32 *)(p + 0x37C)) = -1;
            setState_00526558(data_00c406a0, 1);
        }
    }
    func_0063fbb4(data_00c42554);
}
