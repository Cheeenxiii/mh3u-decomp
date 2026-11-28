#include "types.h"

s32 func_0051efb0(s32, s32);
s32 func_0051e27c(s32, s32);
s32 setVisible_0051e584(s32, s32);
s32 func_0051e880(s32, s32, u32);

void uIDLobbyFarmFarm1_setFarmState(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    if (arg2 > 1U) {
        func_0051e27c(arg0 + 0x25C, 1);
    } else {
        func_0051e27c(arg0 + 0x25C, 0);
    }
    func_0051e880(arg0 + 0x25C, arg1, arg2);
    switch (arg3) {
    case 5:
        setVisible_0051e584(arg0 + 0x25C, 1);
        func_0051efb0(arg0 + 0x25C, 1);
        return;
    case 3:
        setVisible_0051e584(arg0 + 0x25C, 0);
        return;
    case 4:
        setVisible_0051e584(arg0 + 0x25C, 1);
        func_0051efb0(arg0 + 0x25C, 0);
        return;
    }
}
