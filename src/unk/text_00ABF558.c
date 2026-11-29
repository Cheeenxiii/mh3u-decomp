#include "types.h"
#include "ptr.h"

s32 lock_0010b740(s32 *);
s32 signal(s32 *);
extern s32 data_00d8c550;

s32 func_00abf560(u8 *arg0, s32 *arg1) {
    if (arg0 == 0) {
        return 0;
    }
    lock_0010b740(&data_00d8c550);
    *arg1 = LD(s32, arg0, 0x38);
    signal(&data_00d8c550);
    return 1;
}
