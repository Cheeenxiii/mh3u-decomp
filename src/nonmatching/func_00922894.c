/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBillboardState */
#include "game/uPlayer.h"
#include "types.h"

void func_008e7394(void *arg0, s32 arg1);
void func_008b3b28(u8 *arg0, s32 arg1);
void func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008fa274(u8 *arg0);
void func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00a39e58(u8 *arg0, s32 arg1);
u16 func_008fb45c(u8 *arg0);
void func_008cdacc(u8 *arg0, s32 arg1);
void func_008f3bc8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008fd188(u8 *arg0, s32 arg1);

void func_00922894(uPlayer *this, s32 arg1) {
    u8 *billboard;
    u8 state;

    func_008e7394(this, 2);
    billboard = (u8 *)this->base.mBillboard;
    state = billboard[7];
    if (state == 0) {
        billboard[7] = 1;
        func_008b3b28((u8 *)this, 0);
        func_008fa314((u8 *)this, 3, 0, 1);
        func_008fa274((u8 *)this);
        if (arg1 == 0) {
            func_008a6254((u8 *)this, 0xFD, 0, 0);
        } else {
            func_008a6254((u8 *)this, 0xFF, 0, 0);
        }
        func_00a39e58((u8 *)this, 1);
    } else if (state == 1) {
        if (func_008fb45c((u8 *)this) != 0) {
            billboard[7] = state + 1;
            func_008a6254((u8 *)this, 0x102, 4, 0);
            func_008cdacc((u8 *)this, 1);
        }
    } else if (state == 2) {
        if (func_008fb45c((u8 *)this) != 0) {
            func_008f3bc8((u8 *)this, 3, 6, 0);
            func_008fd188((u8 *)this, 6);
        }
    }
}
