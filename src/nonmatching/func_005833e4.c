/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getBillboardMatrix */
#include "game/uPlayer.h"

s32 func_005833e4(uPlayer *this, u32 *param_2, f32 *param_3, s32 param_4)
{
    s32 billboard;
    u32 *src;
    f32 *dst;
    u32 val0, val1, val2, val3;

    if (this == 0)
        return 0;

    billboard = this->base.mBillboard;

    val0 = *(u32 *)(billboard + 0x2f0);
    val1 = *(u32 *)(billboard + 0x2f4);
    val2 = *(u32 *)(billboard + 0x2f8);
    val3 = *(u32 *)(billboard + 0x2fc);
    param_3[0] = *(f32 *)&val0;
    param_3[1] = *(f32 *)&val1;
    param_3[2] = *(f32 *)&val2;
    param_3[3] = *(f32 *)&val3;

    val0 = *(u32 *)(billboard + 0x300);
    val1 = *(u32 *)(billboard + 0x304);
    val2 = *(u32 *)(billboard + 0x308);
    val3 = *(u32 *)(billboard + 0x30c);
    param_3[4] = *(f32 *)&val0;
    param_3[5] = *(f32 *)&val1;
    param_3[6] = *(f32 *)&val2;
    param_3[7] = *(f32 *)&val3;

    val0 = *(u32 *)(billboard + 0x310);
    val1 = *(u32 *)(billboard + 0x314);
    val2 = *(u32 *)(billboard + 0x318);
    val3 = *(u32 *)(billboard + 0x31c);
    param_3[8] = *(f32 *)&val0;
    param_3[9] = *(f32 *)&val1;
    param_3[10] = *(f32 *)&val2;
    param_3[11] = *(f32 *)&val3;

    val0 = *(u32 *)(billboard + 0x320);
    val1 = *(u32 *)(billboard + 0x324);
    val2 = *(u32 *)(billboard + 0x328);
    val3 = *(u32 *)(billboard + 0x32c);
    param_3[12] = *(f32 *)&val0;
    param_3[13] = *(f32 *)&val1;
    param_3[14] = *(f32 *)&val2;
    param_3[15] = *(f32 *)&val3;

    val0 = *(u32 *)(billboard + 0x330);
    val1 = *(u32 *)(billboard + 0x334);
    val2 = *(u32 *)(billboard + 0x338);
    val3 = *(u32 *)(billboard + 0x33c);
    param_3[16] = *(f32 *)&val0;
    param_3[17] = *(f32 *)&val1;
    param_3[18] = *(f32 *)&val2;
    param_3[19] = *(f32 *)&val3;

    val0 = *(u32 *)(billboard + 0x340);
    val1 = *(u32 *)(billboard + 0x344);
    val2 = *(u32 *)(billboard + 0x348);
    val3 = *(u32 *)(billboard + 0x34c);
    param_3[20] = *(f32 *)&val0;
    param_3[21] = *(f32 *)&val1;
    param_3[22] = *(f32 *)&val2;
    param_3[23] = *(f32 *)&val3;

    val0 = *(u32 *)(billboard + 0x3b0);
    val1 = *(u32 *)(billboard + 0x3b4);
    val2 = *(u32 *)(billboard + 0x3b8);
    val3 = *(u32 *)(billboard + 0x3bc);
    param_3[24] = *(f32 *)&val0;
    param_3[25] = *(f32 *)&val1;
    param_3[26] = *(f32 *)&val2;
    param_3[27] = *(f32 *)&val3;

    if (param_2 != 0)
    {
        if (param_4 == 0)
            src = (u32 *)*param_2;
        else
            src = (u32 *)param_2[3];

        if (src != 0)
        {
            switch (*(u8 *)src)
            {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                val0 = src[0];
                val1 = src[1];
                val2 = src[2];
                val3 = src[3];
                switch (*(u8 *)src)
                {
                case 2: dst = param_3 + 4; break;
                case 3: dst = param_3 + 8; break;
                case 4: dst = param_3 + 12; break;
                case 5: dst = param_3 + 16; break;
                default: dst = param_3; break;
                }
                dst[0] = *(f32 *)&val0;
                dst[1] = *(f32 *)&val1;
                dst[2] = *(f32 *)&val2;
                dst[3] = *(f32 *)&val3;
                break;
            case 6:
                val0 = src[0];
                val1 = src[1];
                val2 = src[2];
                val3 = src[3];
                param_3[20] = *(f32 *)&val0;
                param_3[21] = *(f32 *)&val1;
                param_3[22] = *(f32 *)&val2;
                param_3[23] = *(f32 *)&val3;
                return 1;
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 13:
            case 14:
            case 15:
            case 16:
                val0 = src[0];
                val1 = src[1];
                val2 = src[2];
                val3 = src[3];
                dst = param_3 + 24;
                dst[0] = *(f32 *)&val0;
                dst[1] = *(f32 *)&val1;
                dst[2] = *(f32 *)&val2;
                dst[3] = *(f32 *)&val3;
                break;
            default:
                return 0;
            }
        }
    }
    return 1;
}
