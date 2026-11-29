/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateTransition */
#include "types.h"

s32 calcElapsedTime(u8 *);
s32 func_00508ce8(s32);
s32 func_00508d90(s32);
void func_00874ecc(u8 *);
s32 func_0087513c(u8 *);
void func_0098e040(u8 *, s32);
u8 isInitialized(void);
extern u8 *data_00c9f3a4;
extern u8 *data_00ca87d8;
extern u8 *data_00ca8944;

void updateTransition(u8 *arg0) {
    s32 (*callback)(s32);
    s32 var_r0;
    s32 var_r1;
    s32 var_r5;
    u8 state;

    if (*(u8 *)(data_00ca87d8 + 0x54) != 0) {
        return;
    }
    state = arg0[0xC];
    if (state == 0) {
        if (isInitialized() == 0) {
            return;
        }
        if (arg0[0x20] != 0) {
            callback = (s32 (*)(s32))arg0[4];
            arg0[0xC] = 1;
            if (callback == 0) {
                return;
            }
            callback(0);
            return;
        }
        func_00508d90(0);
        lock_0010b640(arg0 + 8);
        if ((data_00c9f3a4 != 0) && (*(s32 *)(data_00c9f3a4 + 0x414) == 2)) {
            var_r1 = 2;
        } else {
            var_r1 = 1;
        }
        func_0098e040(data_00ca8944, var_r1);
        return;
    }
    if (state == 1) {
        if ((arg0[0x21] == 0) && (arg0[0x20] != 0) && (arg0[0x22] == 0)) {
            return;
        }
        arg0[0xC] = 2;
    }
    if (state == 2) {
        if ((func_0087513c(arg0) == 0) && (arg0[0x20] != 0) && (arg0[0x22] == 0)) {
            return;
        }
        arg0[0xC] = 3;
    }
    if ((arg0[0x20] != 0) && (arg0[0x22] == 0)) {
        var_r5 = 1;
        func_00874ecc(arg0);
        if (arg0[0x22] == 0) {
            var_r0 = 1;
        } else {
            var_r5 = 0;
            var_r0 = 0;
        }
    } else {
        var_r5 = 0;
        var_r0 = 0;
    }
    func_00508d90(var_r0);
    lock_0010b640(arg0 + 8);
    arg0[0xC] = 0;
    if ((data_00c9f3a4 != 0) && (*(s32 *)(data_00c9f3a4 + 0x414) == 2)) {
        var_r1 = 2;
    } else {
        var_r1 = 1;
    }
    func_0098e040(data_00ca8944, var_r1);
    if (var_r5 != 0) {
        calcElapsedTime(arg0);
    }
    callback = (s32 (*)(s32))arg0[4];
    if (callback != 0) {
        if (var_r5 != 0) {
            var_r0 = 2;
        } else {
            var_r0 = 3;
        }
        callback(var_r0);
    }
    arg0[0x22] = 0;
    func_00508ce8(1);
}
