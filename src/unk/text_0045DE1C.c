#include "types.h"
#include "ptr.h"

s32 func_00593c54(u8 *);
extern P(u8) data_00c40728;

void func_0045de1c(u8 *arg0) {
    func_00593c54(data_00c40728);
    if (LD(s32, data_00c40728, 0x4E0) == 0) {
        return;
    }
    LD(s8, arg0, 0x240) = 2;
    LD(s8, arg0, 0x241) = 5;
}
