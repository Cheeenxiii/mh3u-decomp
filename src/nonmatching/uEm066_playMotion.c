/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a347bc(u8 *self, s32 arg1);
int uEm066_calcTargetPos(u8 *self, int a, int b, f32 x, f32 y);
extern P(u8) data_00c42554;

s32 uEm066_playMotion(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_00a347bc(data_00c42554, (s32) (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xDA)));
    switch (temp_r0) {
    case 3:
        if ((uEm066_calcTargetPos(arg0, 0x31, arg1, 1000.0f, 0.0f) == 0) && (uEm066_calcTargetPos(arg0, 0x22, arg1, 1000.0f, 0.0f) == 0)) {
        default:
            return 0;
        }
        return 1;
    case 12:
        if (uEm066_calcTargetPos(arg0, 0x22, arg1, 1000.0f, 0.0f) != 0) {

            return 1;
        }

        return 0;
    case 1:
        if ((uEm066_calcTargetPos(arg0, 0x1B, arg1, 1000.0f, 0.0f) == 0) && (uEm066_calcTargetPos(arg0, 0x22, arg1, 1000.0f, 0.0f) == 0)) {

            return 0;
        }

        return 1;
    case 2:
        if ((uEm066_calcTargetPos(arg0, 0x1B, arg1, 1000.0f, 0.0f) == 0) && (uEm066_calcTargetPos(arg0, 0x1D, arg1, 1000.0f, 0.0f) == 0)) {

            return 0;
        }

        return 1;
    case 4:
        if ((uEm066_calcTargetPos(arg0, 0x1C, arg1, 1000.0f, 0.0f) == 0) && (uEm066_calcTargetPos(arg0, 0x4D, arg1, 1000.0f, 0.0f) == 0)) {

            return 0;
        }

        return 1;
    case 5:
        if ((uEm066_calcTargetPos(arg0, 0x1B, arg1, 1000.0f, 0.0f) == 0) && (uEm066_calcTargetPos(arg0, 0x4E, arg1, 1000.0f, 0.0f) == 0)) {

            return 0;
        }

        return 1;
    }
}
