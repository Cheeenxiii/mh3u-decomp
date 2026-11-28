/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm033.h"

u8 *func_00546980(s32 arg0, s32 arg1, s32 arg2);
s32 func_00590c80(s32 arg0, s32 arg1);
s32 func_00795fa4();
s32 func_00796270(s32 arg0, u8 arg1);
s32 func_00833a04(s32 arg0, s32 arg1);
s32 func_00836e18(s32 arg0, s32 arg1, u8 arg2);
s32 func_00845b14(s32 arg0, s32 arg1, s32 arg2);
s32 func_00847798(s32 arg0, s32 arg1, u8 arg2);
s32 func_00858714(s32 arg0);
s32 uEm033_setHomingTarget(s32 arg0, s32 arg1);

extern s32 data_00c3b978;
extern s32 data_00c40768;

/* name: updateHomingTarget */
void uEm033_vf49(uEm033 *this) {
    u8 *self;
    u8 **stateSlot;
    u8 *state;
    u8 mode;
    s32 value;

    self = (u8 *)this + 0x1E70;
    stateSlot = (u8 **)((u8 *)this + 0x1A48);

    func_00795fa4((s32)this);
    state = *stateSlot;
    if (state[0x0A] != 1) {
        value = func_00858714((s32)this);
        if ((value == 0) && ((*stateSlot)[0xDE] != 1)) {
            value = func_00847798((s32)this, 0x1F, (*stateSlot)[2]);
            if (value != 0) {
                state = *stateSlot;
                if (self[0x1F] == 2) {
                    value = (s32)func_00546980(
                        data_00c40768,
                        self[0x1B],
                        state[0xDB]);
                    if ((value == 0) && (self[0x1E] == 0)) {
                        self[0x1B] = 0xFF;
                        func_00845b14(
                            (s32)this,
                            func_00590c80(data_00c3b978, 0) & 0xF,
                            0);
                        func_00833a04((s32)this, 0);
                        (*stateSlot)[0xDE] = 0;
                        self[0x1F] = 0;
                    }
                } else {
                    mode = state[0x37F];
                    if ((mode == 5) && (state[0x380] == 1)) {
                        value = (s32)func_00546980(
                            data_00c40768,
                            self[0x1B],
                            state[0xDB]);
                        if (value == 0) {
                            value = func_00796270(
                                (s32)this, (*stateSlot)[0xDB]);
                            if (value == 0) {
                                self[0x1B] = 0xFF;
                                func_00845b14(
                                    (s32)this,
                                    func_00590c80(data_00c3b978, 0) & 0xF,
                                    0);
                                func_00833a04((s32)this, 0);
                            } else {
                                uEm033_setHomingTarget((s32)this, 1);
                            }
                        }
                    }
                }
            }
        }

        state = *stateSlot;
        if (state[0x8B3] == 1) {
            func_00836e18((s32)this, 0x21, state[0xDB]);
        }

        value = func_00858714((s32)this);
        if (value == 0) {
            state = *stateSlot;
            if ((state[0x381] == 1) && (self[0x1D] != 1)) {
                func_00845b14(
                    (s32)this,
                    func_00590c80(data_00c3b978, 0) & 0xF,
                    0);
                if (self[0x1F] < 3) {
                    self[0x1F] = 0;
                }
            }

            state = *stateSlot;
            mode = state[0x37F];
            if ((mode == 0) || (mode == 5)) {
                if ((state[0x380] == 0) &&
                    (state[0xDE] != 1) &&
                    (state[0xDF] != 0x0C)) {
                    value = func_00796270((s32)this, state[0xDB]);
                    if (value == 0) {
                        func_00833a04((s32)this, 0);
                    } else {
                        self[0x1F] = 0;
                        if ((*stateSlot)[0x37F] == 0) {
                            func_00845b14(
                                (s32)this,
                                func_00590c80(data_00c3b978, 0) & 0xF,
                                0);
                        }
                        uEm033_setHomingTarget((s32)this, 0);
                    }
                }
            }
        }
    }

    self[0x1D] = (*stateSlot)[0x381];
}
