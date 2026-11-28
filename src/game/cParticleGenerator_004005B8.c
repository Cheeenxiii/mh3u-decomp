#include "types.h"

s32 cParticleGenerator_spawnParticle_00411608(u8 *);
s32 cParticleGenerator_updateParticles(u8 *);
s32 findNode_00409e88(u8 *);
s32 func_0040a05c(u8 *);
s32 func_0040af34(u8 *);
s32 func_0040b4f8(u8 *);
s32 func_0040cf54(u8 *);
s32 func_0040ea18(u8 *);
s32 func_0040f808(u8 *);
s32 func_00410f98(u8 *);
s32 func_00411680(u8 *);
s32 func_00411a1c(u8 *);
s32 func_00411b10(u8 *);
s32 func_00412130(u8 *);
s32 updateNodeList(u8 *);

s32 cParticleGenerator_vf24(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;

    (*(s16 *)((u8 *)(arg0) + 0xCA)) = 0;
    if (((*(s32 *)((u8 *)(arg0) + 0xC)) & 4) && ((*(s32 *)((u8 *)(arg0) + 0xA8)) != 0)) {
        temp_r0_2 = (u32) ((*(s32 *)((u8 *)(arg0) + 0x3C)) << 8) >> 0x1C;
        switch (temp_r0_2) {                        /* switch 1 */
        default:                                    /* switch 1 */
            break;
        case 0:                                     /* switch 1 */
            func_0040af34(arg0);
            break;
        case 1:                                     /* switch 1 */
            findNode_00409e88(arg0);
            break;
        case 2:                                     /* switch 1 */
            func_0040a05c(arg0);
            break;
        case 3:                                     /* switch 1 */
            cParticleGenerator_updateParticles(arg0);
            break;
        case 4:                                     /* switch 1 */
            func_00411b10(arg0);
            break;
        case 5:                                     /* switch 1 */
            func_00412130(arg0);
            break;
        case 6:                                     /* switch 1 */
            cParticleGenerator_spawnParticle_00411608(arg0);
            break;
        case 9:                                     /* switch 1 */
            updateNodeList(arg0);
            break;
        case 10:                                    /* switch 1 */
            func_0040f808(arg0);
            break;
        case 7:                                     /* switch 1 */
            func_0040ea18(arg0);
            break;
        case 8:                                     /* switch 1 */
            func_0040b4f8(arg0);
            break;
        case 11:                                    /* switch 1 */
            func_00411680(arg0);
            break;
        }
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xA8));
        if (temp_r0 == 0) {
            return temp_r0;
        }
        temp_r0_3 = (u32) ((*(s32 *)((u8 *)(arg0) + 0x3C)) << 0x10) >> 0x1C;
        switch (temp_r0_3) {                        /* switch 2 */
        default:                                    /* switch 2 */
            break;
        case 1:                                     /* switch 2 */
        case 2:                                     /* switch 2 */
            func_0040cf54(arg0);
            break;
        case 3:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
            func_00410f98(arg0);
            break;
        case 5:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
            func_00411a1c(arg0);
            break;
        }
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0xA8));
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}
