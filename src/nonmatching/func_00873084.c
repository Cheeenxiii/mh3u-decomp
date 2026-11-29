/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b00b8c;

u8 func_00873084(u32 arg0) {
    return *(&data_00b00b8c + (s32) ((f32) arg0 * 0.044444446f));
}
