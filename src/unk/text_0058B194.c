#include "types.h"
#include "ptr.h"

extern s32 data_00d69b08;
extern s32 data_00b73d30;



void func_0058b194(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &data_00b73d30;
    LD(s32, arg0, 8) = 0;
}
