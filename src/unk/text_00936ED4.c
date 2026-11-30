#include "types.h"
#include "ptr.h"

s32 nDraw_Resource_release();

typedef s32 VFn14(u8 *);
void func_00936ed4(u8 *arg0, s8 arg1) {
    if (LD(s8, arg0, 0x71) != arg1) {
        LD(s8, arg0, 0x71) = arg1;
        if (arg1 != 0) {
            if (LD(s32, arg0, 0x30) != 0) {
                nDraw_Resource_release();
                LD(s32, arg0, 0x30) = 0;
            }
        } else {
            VCALL(arg0, 0x14, VFn14)(arg0);
        }
    }
}
