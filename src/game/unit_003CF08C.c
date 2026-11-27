#include "types.h"

s32 func_003ceb20(u8 *);
s32 func_003cedbc(u8 *);
s32 func_0085ecc8();

void func_003cf08c(u8 *arg0) {
    u8 temp_r0;

    func_0085ecc8();
    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0xD5C));
    switch (temp_r0) {
    case 2:
        func_003ceb20(arg0);
        return;
    case 1:
        func_003cedbc(arg0);
        return;
    case 0:
        return;
    }
}
