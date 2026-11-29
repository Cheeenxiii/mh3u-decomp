/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002e8380(s32 arg0, s32 arg1);
void func_005247c0(u8 *self);
void func_00525654(u8 *arg0);
u8 * func_00525ea0(u8 *arg0);
s32 func_00590ebc(void);
void resetGame(s32 arg0);
extern s32 data_00c179d0;
extern P(u8) data_00c406a0;

typedef s32 VFn36(void *);
typedef s32 VFn24(u8 *, s32);
void func_005cb1d0(s32 arg0) {
    u8 *temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x7800 + 0x84);
    if (temp_r0 != NULL) {
        if (LD(u8, temp_r0, 0x3B8) != 0) {
            if (func_00590ebc() != 0) {
                func_002e8380(data_00c179d0, -1);
            }
        } else {
            temp_r0_2 = func_00525ea0(data_00c406a0);
            if (temp_r0_2 != NULL) {
                VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
            }
            func_005247c0(data_00c406a0);
            VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0);
            resetGame(arg0);
        }
        func_00525654(data_00c406a0);
    }
}
