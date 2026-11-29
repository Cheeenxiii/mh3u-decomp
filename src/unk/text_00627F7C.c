#include "types.h"
#include "ptr.h"

void func_001922c4(s32 arg0);
void func_0062e908(s32 arg0, u8 *arg1);
extern s32 data_00c3a740;
extern P(u8) data_00c3b978;

void func_00627f7c(s32 arg0, u8 *arg1) {
    if (LD(u8, data_00c3b978, 0x191) != 1) {
        func_0062e908(arg0, arg1);
        return;
    }
    func_001922c4(data_00c3a740);
}
