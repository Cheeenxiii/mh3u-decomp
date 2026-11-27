#include "types.h"

s32 func_00579608(u8 *);
s32 func_0057a154();
extern s32 data_00b73370;

u8 *func_00579e04(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b73370;
    func_00579608(arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0x6C)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
    }
    return arg0;
}
