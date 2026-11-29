#include "types.h"
#include "ptr.h"

s32 func_00105dc4(u8 *);
s32 lock_0010b640(u8 *);
s32 sLtRender_render(s32);
extern s32 data_00ca8944;

void func_00989b74(u8 *arg0) {
    lock_0010b640(arg0 + 0x7C);
loop_1:
    if (LD(u8, arg0, 0x80) == 0) {
        sLtRender_render(data_00ca8944);
        func_00105dc4(arg0 + 0x78);
        lock_0010b640(arg0 + 0x7C);
        goto loop_1;
    }
}
