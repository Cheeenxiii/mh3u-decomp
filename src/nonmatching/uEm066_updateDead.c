/* Not matching yet: equivalent code, a few instructions differ. */
/* name: uEm066_updateDead */
#include "game/uEm066.h"
#include "types.h"

void func_006fa28c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00829620(s32 arg0, u8 *arg1, s32 arg2);
s32 func_0082d1cc(s32 arg0);
void func_0082fe88(s32 arg0, s32 arg1);
void func_00833b0c(void);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
s32 uEm034_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
s32 uEm066_resetScale(s32 arg0);
s32 updateGauge_008437f4(s32 arg0, s32 arg1);

void uEm066_updateDead(s32 arg0, s32 arg1)
{
    u8 *temp_r5;
    u8 *temp_r0;
    u8 temp_r1;

    if (arg1 != 1)
    {
        if (arg1 == 2)
        {
            func_00833b0c();
        }
        else
        {
            goto LABEL_END;
        }
    }
    func_0083d18c(arg0);
    uEm066_resetScale(arg0);
    func_0083db24(arg0);

LABEL_END:
    temp_r5 = (u8 *)arg0 + 0x1800;
    temp_r0 = *(u8 **)(temp_r5 + 0x248);
    temp_r1 = *(u8 *)(temp_r0 + 5);

    if (temp_r1 == 0)
    {
        *(u8 *)(temp_r0 + 5) = 1;
        func_0082fe88(arg0, 0);
    }
    else if (temp_r1 == 1)
    {
        if (uEm034_calcHomingPos(arg0, 0, 0x80) != 0)
        {
            func_0082d1cc(arg0);
            return;
        }
    }

    func_006fa28c(arg0, 0x10, 0, 0);
    updateGauge_008437f4(arg0, 0);

    if (arg1 == 2)
    {
        func_00829620(arg0, temp_r0 + 0x38, 0x21);
    }
}
