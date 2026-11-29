/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void addScaledVector_0082b268(void *self, float dt);
void func_007bec50(s32 arg0, s32 arg1);
s32 func_0082f718(s32 arg0);
s32 func_0083336c(u8 *self, s32 arg1);
u32 func_008357b0(void *self, u32 a);
void uEm066_addDamage(void *self, s32 flags, f32 s0, f32 s1);
void uEm066_calcHomingPos(void *self, const f32 *target /*Vec3 or NULL*/);
void func_007bf7b0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    switch (arg1) {
    case 1:
        if (func_0082f718(arg0) == 0x5D) {
            if (func_0083336c((u8 *) arg0, 3) != 0) {
                addScaledVector_0082b268((u8 *) arg0, 1.0f);
            }
            if (func_0083336c((u8 *) arg0, 3) != 0) {
                func_007bec50(arg0, 0);
            }
        }
        if (func_0082f718(arg0) == 0x5D) {
            uEm066_addDamage((u8 *) arg0, 0x8000, 0.0f, 30.0f);
            if (func_0083336c((u8 *) arg0, 3) != 0) {
                uEm066_calcHomingPos((u8 *) arg0, NULL);
                func_008357b0((u8 *) arg0, 0x100U);
                return;
            }
        }
        return;
    case 0:
        temp_r0 = func_0082f718(arg0);
        if ((temp_r0 != 0x3E) && (temp_r0 != 0x56) && (temp_r0 != 0x58) && (temp_r0 != 0x59)) {

        } else {
            if (func_0083336c((u8 *) arg0, 3) != 0) {
                addScaledVector_0082b268((u8 *) arg0, 1.0f);
            }
            if (func_0083336c((u8 *) arg0, 3) != 0) {
                func_007bec50(arg0, 0);
            }
        }
        temp_r0_2 = func_0082f718(arg0);
        switch (temp_r0_2) {
        case 0x56:
        case 0x58:
            if (func_0083336c((u8 *) arg0, 3) != 0) {
                uEm066_calcHomingPos((u8 *) arg0, NULL);
                func_008357b0((u8 *) arg0, 0x300U);
                return;
            }
            break;
        case 0x59:
            uEm066_addDamage((u8 *) arg0, -0x8000, 0.0f, 30.0f);
            if (func_0083336c((u8 *) arg0, 3) != 0) {

                uEm066_calcHomingPos((u8 *) arg0, NULL);
                func_008357b0((u8 *) arg0, 0x100U);
                return;
            }
            break;
        case 0x3E:
            uEm066_addDamage((u8 *) arg0, 0x8000, 0.0f, 30.0f);
            if (func_0083336c((u8 *) arg0, 3) == 0) {

            } else {

                uEm066_calcHomingPos((u8 *) arg0, NULL);
                func_008357b0((u8 *) arg0, 0x100U);
                return;
            }
            break;
        }
        break;
    }
}
