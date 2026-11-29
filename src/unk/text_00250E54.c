#include "types.h"
#include "ptr.h"

void func_0024c930(s32 arg0);
void updateSearchFilterList_00252734(s32 arg0);
void func_00250e54(s32 arg0) {
    s32 var_r0;

    updateSearchFilterList_00252734(arg0);
    func_0024c930(arg0);
    var_r0 = 0;
    LD(s32, arg0, 0x40) = 0;
    do {
        if (LD(u8, arg0 + (var_r0 * 0x9D0), 0x4E) == 6) {
            LD(s32, arg0, 0x40) = (s32) (LD(s32, arg0, 0x40) + 1);
        }
        var_r0 += 1;
    } while (var_r0 < 8);
}
