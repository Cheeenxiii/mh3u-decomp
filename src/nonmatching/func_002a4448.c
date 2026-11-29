/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0058e194(u8 *arg0);
s32 func_005dcc80(u8 *self, s32 arg1);
s32 isFlag(u8 *self, s32 arg1);
extern P(u8) data_00c3b978;
extern P(u8) data_00c406c0;
extern P(u8) data_00c43360;

s16 func_002a4448(s32 arg0, u32 arg1, u32 arg2) {
    u32 temp_r6;

    temp_r6 = ~arg1;
    if (((func_0058e194(data_00c3b978) != 0) || (isFlag(data_00c43360, 0xA9) != 0)) && (func_005dcc80(data_00c406c0, 0xC) != 0)) {
        if (((func_0058e194(data_00c3b978) != 0) || (isFlag(data_00c43360, 0xA9) != 0)) && (func_005dcc80(data_00c406c0, 4) != 0)) {
            if (arg1 < arg2) {
                return (s16) (s32) ((1.0f / ((f32) arg2 * 0.33333334f)) * (f32) arg1);
            }
            return (s16) (s32) ((6.0f - (f32) (s16) (s32) ((1.0f / ((f32) arg2 * 0.33333334f)) * (f32) temp_r6)) - 1.0f);
        }
        if (arg1 < arg2) {
            return (s16) (s32) ((6.0f - (f32) (s16) (s32) ((1.0f / ((f32) arg2 * 0.33333334f)) * (f32) arg1)) - 1.0f);
        }

        return (s16) (s32) ((1.0f / ((f32) arg2 * 0.33333334f)) * (f32) temp_r6);
    }
    if (arg1 < arg2) {
        return (s16) (s32) ((1.0f / ((f32) arg2 * 0.33333334f)) * (f32) arg1);
    }
    return (s16) (s32) ((1.0f / ((f32) arg2 * 0.33333334f)) * (f32) temp_r6);
}
