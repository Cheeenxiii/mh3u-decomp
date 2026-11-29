#include "types.h"
#include "ptr.h"

s32 func_0010ffb0(s32, s32 *);
s32 func_00178d34();
extern s32 sCollision_cSbcRegistReserveInfo_dtor_00178d00;

void shutdown_00aee124(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0xC);
    if (temp_r0 != 0) {
        func_0010ffb0(temp_r0, &sCollision_cSbcRegistReserveInfo_dtor_00178d00);
        func_00178d34();
        LD(s32, arg0, 0xC) = 0;
    }
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
}
