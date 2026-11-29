/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"
#include "game/uEm019.h"

void func_00828828(int param_1, int *param_2, u32 param_3, int *param_4);
u16 func_0083cbf4(u8 *p);
s32 func_00844124(s32);
s32 func_00850088();
s32 func_00852324(s32);
s32 func_00853190(s32);
s32 func_00858b6c(s32);

void func_0077eb54(uEm019 *this, s32 arg1) {
    u8 *p;
    s32 var_r1;

    if (arg1 == 1) {
        func_00850088((s32)this);
    }
    p = (u8 *)this->base.base.base.base.base.mpParent;
    *(s32 *)(p + 0x88) = 0x8000;
    p = (u8 *)this->base.base.base.base.base.mpParent;
    if (*(u8 *)(p + 5) == 0) {
        *(u8 *)(p + 5) = 1;
        func_00852324((s32)this);
        func_00844124((s32)this);
        if (arg1 == 1) {
            var_r1 = 4;
        } else {
            var_r1 = 3;
        }
        func_00828828((int)this, (int *)var_r1, 0, 0);
        func_00853190((s32)this);
        return;
    }
    if (*(u8 *)(p + 5) == 1) {
        func_00853190((s32)this);
        if (func_0083cbf4((u8 *)this) != 0) {
            func_00858b6c((s32)this);
        }
    }
}
