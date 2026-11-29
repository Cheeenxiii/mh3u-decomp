/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 cUnit_ctor(u8 *self);
void initState(u8 *arg0, u8 *);
extern s32 data_00b4ff18;
extern s32 data_00b69be0;
extern s32 data_00b6cea4;

u8 *func_0099ef9c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) cUnit_ctor(arg0);
    LDP(s32, temp_r0, 0) = &data_00b4ff18;
    LDP(s32, temp_r0, 0x30) = &data_00b6cea4;
    initState(temp_r0, arg0);
    LDP(s32, temp_r0, 0) = &data_00b69be0;
    LD(s32, temp_r0, 0x64) = 0;
    LD(s32, temp_r0, 0x68) = 0;
    LD(s32, temp_r0, 0x6C) = 0;
    return temp_r0;
}
