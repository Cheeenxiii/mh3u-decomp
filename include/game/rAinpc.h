#ifndef MH3U_GAME_RAINPC_H
#define MH3U_GAME_RAINPC_H

#include "game/cResource.h"

/* rAinpc: 0x878 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAinpc {
    cResource base; /* 0x000 */
    u8 Mask0_param0_type; /* 0x060 */
    u8 unk_061[0x1];
    s16 Mask0_param0_val; /* 0x062 */
    u8 unk_064[0xA];
    u8 Mask0_param1_type; /* 0x06E */
    u8 unk_06F[0x1];
    s16 Mask0_param1_val; /* 0x070 */
    u8 unk_072[0xA];
    u8 Mask0_skill_slot_num; /* 0x07C */
    u8 unk_07D[0x7];
    f32 Mask0_recov_vital; /* 0x084 */
    u8 Mask0_pick_lot; /* 0x088 */
    u8 Mask0_atk_range; /* 0x089 */
    u8 unk_08A[0x2];
    f32 Mask0_exp_rate; /* 0x08C */
    s32 Mask0_char_type; /* 0x090 */
    u8 Mask0_guts; /* 0x094 */
    u8 unk_095[0x7];
    u8 Mask1_param0_type; /* 0x09C */
    u8 unk_09D[0x1];
    s16 Mask1_param0_val; /* 0x09E */
    u8 unk_0A0[0xA];
    u8 Mask1_param1_type; /* 0x0AA */
    u8 unk_0AB[0x1];
    s16 Mask1_param1_val; /* 0x0AC */
    u8 unk_0AE[0xA];
    u8 Mask1_skill_slot_num; /* 0x0B8 */
    u8 unk_0B9[0x7];
    f32 Mask1_recov_vital; /* 0x0C0 */
    u8 Mask1_pick_lot; /* 0x0C4 */
    u8 Mask1_atk_range; /* 0x0C5 */
    u8 unk_0C6[0x2];
    f32 Mask1_exp_rate; /* 0x0C8 */
    s32 Mask1_char_type; /* 0x0CC */
    u8 Mask1_guts; /* 0x0D0 */
    u8 unk_0D1[0x7];
    u8 Mask2_param0_type; /* 0x0D8 */
    u8 unk_0D9[0x1];
    s16 Mask2_param0_val; /* 0x0DA */
    u8 unk_0DC[0xA];
    u8 Mask2_param1_type; /* 0x0E6 */
    u8 unk_0E7[0x1];
    s16 Mask2_param1_val; /* 0x0E8 */
    u8 unk_0EA[0xA];
    u8 Mask2_skill_slot_num; /* 0x0F4 */
    u8 unk_0F5[0x7];
    f32 Mask2_recov_vital; /* 0x0FC */
    u8 Mask2_pick_lot; /* 0x100 */
    u8 Mask2_atk_range; /* 0x101 */
    u8 unk_102[0x2];
    f32 Mask2_exp_rate; /* 0x104 */
    s32 Mask2_char_type; /* 0x108 */
    u8 Mask2_guts; /* 0x10C */
    u8 unk_10D[0x7];
    u8 Mask3_param0_type; /* 0x114 */
    u8 unk_115[0x1];
    s16 Mask3_param0_val; /* 0x116 */
    u8 unk_118[0xA];
    u8 Mask3_param1_type; /* 0x122 */
    u8 unk_123[0x1];
    s16 Mask3_param1_val; /* 0x124 */
    u8 unk_126[0xA];
    u8 Mask3_skill_slot_num; /* 0x130 */
    u8 unk_131[0x7];
    f32 Mask3_recov_vital; /* 0x138 */
    u8 Mask3_pick_lot; /* 0x13C */
    u8 Mask3_atk_range; /* 0x13D */
    u8 unk_13E[0x2];
    f32 Mask3_exp_rate; /* 0x140 */
    s32 Mask3_char_type; /* 0x144 */
    u8 Mask3_guts; /* 0x148 */
    u8 unk_149[0x7];
    u8 Mask4_param0_type; /* 0x150 */
    u8 unk_151[0x1];
    s16 Mask4_param0_val; /* 0x152 */
    u8 unk_154[0xA];
    u8 Mask4_param1_type; /* 0x15E */
    u8 unk_15F[0x1];
    s16 Mask4_param1_val; /* 0x160 */
    u8 unk_162[0xA];
    u8 Mask4_skill_slot_num; /* 0x16C */
    u8 unk_16D[0x7];
    f32 Mask4_recov_vital; /* 0x174 */
    u8 Mask4_pick_lot; /* 0x178 */
    u8 Mask4_atk_range; /* 0x179 */
    u8 unk_17A[0x2];
    f32 Mask4_exp_rate; /* 0x17C */
    s32 Mask4_char_type; /* 0x180 */
    u8 Mask4_guts; /* 0x184 */
    u8 unk_185[0x7];
    u8 Mask5_param0_type; /* 0x18C */
    u8 unk_18D[0x1];
    s16 Mask5_param0_val; /* 0x18E */
    u8 unk_190[0xA];
    u8 Mask5_param1_type; /* 0x19A */
    u8 unk_19B[0x1];
    s16 Mask5_param1_val; /* 0x19C */
    u8 unk_19E[0xA];
    u8 Mask5_skill_slot_num; /* 0x1A8 */
    u8 unk_1A9[0x7];
    f32 Mask5_recov_vital; /* 0x1B0 */
    u8 Mask5_pick_lot; /* 0x1B4 */
    u8 Mask5_atk_range; /* 0x1B5 */
    u8 unk_1B6[0x2];
    f32 Mask5_exp_rate; /* 0x1B8 */
    s32 Mask5_char_type; /* 0x1BC */
    u8 Mask5_guts; /* 0x1C0 */
    u8 unk_1C1[0x7];
    u8 Mask6_param0_type; /* 0x1C8 */
    u8 unk_1C9[0x1];
    s16 Mask6_param0_val; /* 0x1CA */
    u8 unk_1CC[0xA];
    u8 Mask6_param1_type; /* 0x1D6 */
    u8 unk_1D7[0x1];
    s16 Mask6_param1_val; /* 0x1D8 */
    u8 unk_1DA[0xA];
    u8 Mask6_skill_slot_num; /* 0x1E4 */
    u8 unk_1E5[0x7];
    f32 Mask6_recov_vital; /* 0x1EC */
    u8 Mask6_pick_lot; /* 0x1F0 */
    u8 Mask6_atk_range; /* 0x1F1 */
    u8 unk_1F2[0x2];
    f32 Mask6_exp_rate; /* 0x1F4 */
    s32 Mask6_char_type; /* 0x1F8 */
    u8 Mask6_guts; /* 0x1FC */
    u8 unk_1FD[0x7];
    u8 Mask7_param0_type; /* 0x204 */
    u8 unk_205[0x1];
    s16 Mask7_param0_val; /* 0x206 */
    u8 unk_208[0xA];
    u8 Mask7_param1_type; /* 0x212 */
    u8 unk_213[0x1];
    s16 Mask7_param1_val; /* 0x214 */
    u8 unk_216[0xA];
    u8 Mask7_skill_slot_num; /* 0x220 */
    u8 unk_221[0x7];
    f32 Mask7_recov_vital; /* 0x228 */
    u8 Mask7_pick_lot; /* 0x22C */
    u8 Mask7_atk_range; /* 0x22D */
    u8 unk_22E[0x2];
    f32 Mask7_exp_rate; /* 0x230 */
    s32 Mask7_char_type; /* 0x234 */
    u8 Mask7_guts; /* 0x238 */
    u8 unk_239[0x7];
    u8 Mask8_param0_type; /* 0x240 */
    u8 unk_241[0x1];
    s16 Mask8_param0_val; /* 0x242 */
    u8 unk_244[0xA];
    u8 Mask8_param1_type; /* 0x24E */
    u8 unk_24F[0x1];
    s16 Mask8_param1_val; /* 0x250 */
    u8 unk_252[0xA];
    u8 Mask8_skill_slot_num; /* 0x25C */
    u8 unk_25D[0x7];
    f32 Mask8_recov_vital; /* 0x264 */
    u8 Mask8_pick_lot; /* 0x268 */
    u8 Mask8_atk_range; /* 0x269 */
    u8 unk_26A[0x2];
    f32 Mask8_exp_rate; /* 0x26C */
    s32 Mask8_char_type; /* 0x270 */
    u8 Mask8_guts; /* 0x274 */
    u8 unk_275[0x7];
    u8 Mask9_param0_type; /* 0x27C */
    u8 unk_27D[0x1];
    s16 Mask9_param0_val; /* 0x27E */
    u8 unk_280[0xA];
    u8 Mask9_param1_type; /* 0x28A */
    u8 unk_28B[0x1];
    s16 Mask9_param1_val; /* 0x28C */
    u8 unk_28E[0xA];
    u8 Mask9_skill_slot_num; /* 0x298 */
    u8 unk_299[0x7];
    f32 Mask9_recov_vital; /* 0x2A0 */
    u8 Mask9_pick_lot; /* 0x2A4 */
    u8 Mask9_atk_range; /* 0x2A5 */
    u8 unk_2A6[0x2];
    f32 Mask9_exp_rate; /* 0x2A8 */
    s32 Mask9_char_type; /* 0x2AC */
    u8 Mask9_guts; /* 0x2B0 */
    u8 unk_2B1[0x7];
    u8 Mask10_param0_type; /* 0x2B8 */
    u8 unk_2B9[0x1];
    s16 Mask10_param0_val; /* 0x2BA */
    u8 unk_2BC[0xA];
    u8 Mask10_param1_type; /* 0x2C6 */
    u8 unk_2C7[0x1];
    s16 Mask10_param1_val; /* 0x2C8 */
    u8 unk_2CA[0xA];
    u8 Mask10_skill_slot_num; /* 0x2D4 */
    u8 unk_2D5[0x7];
    f32 Mask10_recov_vital; /* 0x2DC */
    u8 Mask10_pick_lot; /* 0x2E0 */
    u8 Mask10_atk_range; /* 0x2E1 */
    u8 unk_2E2[0x2];
    f32 Mask10_exp_rate; /* 0x2E4 */
    s32 Mask10_char_type; /* 0x2E8 */
    u8 Mask10_guts; /* 0x2EC */
    u8 unk_2ED[0x7];
    u8 Mask11_param0_type; /* 0x2F4 */
    u8 unk_2F5[0x1];
    s16 Mask11_param0_val; /* 0x2F6 */
    u8 unk_2F8[0xA];
    u8 Mask11_param1_type; /* 0x302 */
    u8 unk_303[0x1];
    s16 Mask11_param1_val; /* 0x304 */
    u8 unk_306[0xA];
    u8 Mask11_skill_slot_num; /* 0x310 */
    u8 unk_311[0x7];
    f32 Mask11_recov_vital; /* 0x318 */
    u8 Mask11_pick_lot; /* 0x31C */
    u8 Mask11_atk_range; /* 0x31D */
    u8 unk_31E[0x2];
    f32 Mask11_exp_rate; /* 0x320 */
    s32 Mask11_char_type; /* 0x324 */
    u8 Mask11_guts; /* 0x328 */
    u8 unk_329[0x7];
    u8 Mask12_param0_type; /* 0x330 */
    u8 unk_331[0x1];
    s16 Mask12_param0_val; /* 0x332 */
    u8 unk_334[0xA];
    u8 Mask12_param1_type; /* 0x33E */
    u8 unk_33F[0x1];
    s16 Mask12_param1_val; /* 0x340 */
    u8 unk_342[0xA];
    u8 Mask12_skill_slot_num; /* 0x34C */
    u8 unk_34D[0x7];
    f32 Mask12_recov_vital; /* 0x354 */
    u8 Mask12_pick_lot; /* 0x358 */
    u8 Mask12_atk_range; /* 0x359 */
    u8 unk_35A[0x2];
    f32 Mask12_exp_rate; /* 0x35C */
    s32 Mask12_char_type; /* 0x360 */
    u8 Mask12_guts; /* 0x364 */
    u8 unk_365[0x7];
    u8 Mask13_param0_type; /* 0x36C */
    u8 unk_36D[0x1];
    s16 Mask13_param0_val; /* 0x36E */
    u8 unk_370[0xA];
    u8 Mask13_param1_type; /* 0x37A */
    u8 unk_37B[0x1];
    s16 Mask13_param1_val; /* 0x37C */
    u8 unk_37E[0xA];
    u8 Mask13_skill_slot_num; /* 0x388 */
    u8 unk_389[0x7];
    f32 Mask13_recov_vital; /* 0x390 */
    u8 Mask13_pick_lot; /* 0x394 */
    u8 Mask13_atk_range; /* 0x395 */
    u8 unk_396[0x2];
    f32 Mask13_exp_rate; /* 0x398 */
    s32 Mask13_char_type; /* 0x39C */
    u8 Mask13_guts; /* 0x3A0 */
    u8 unk_3A1[0x7];
    u8 Mask14_param0_type; /* 0x3A8 */
    u8 unk_3A9[0x1];
    s16 Mask14_param0_val; /* 0x3AA */
    u8 unk_3AC[0xA];
    u8 Mask14_param1_type; /* 0x3B6 */
    u8 unk_3B7[0x1];
    s16 Mask14_param1_val; /* 0x3B8 */
    u8 unk_3BA[0xA];
    u8 Mask14_skill_slot_num; /* 0x3C4 */
    u8 unk_3C5[0x7];
    f32 Mask14_recov_vital; /* 0x3CC */
    u8 Mask14_pick_lot; /* 0x3D0 */
    u8 Mask14_atk_range; /* 0x3D1 */
    u8 unk_3D2[0x2];
    f32 Mask14_exp_rate; /* 0x3D4 */
    s32 Mask14_char_type; /* 0x3D8 */
    u8 Mask14_guts; /* 0x3DC */
    u8 unk_3DD[0x7];
    u8 Mask15_param0_type; /* 0x3E4 */
    u8 unk_3E5[0x1];
    s16 Mask15_param0_val; /* 0x3E6 */
    u8 unk_3E8[0xA];
    u8 Mask15_param1_type; /* 0x3F2 */
    u8 unk_3F3[0x1];
    s16 Mask15_param1_val; /* 0x3F4 */
    u8 unk_3F6[0xA];
    u8 Mask15_skill_slot_num; /* 0x400 */
    u8 unk_401[0x7];
    f32 Mask15_recov_vital; /* 0x408 */
    u8 Mask15_pick_lot; /* 0x40C */
    u8 Mask15_atk_range; /* 0x40D */
    u8 unk_40E[0x2];
    f32 Mask15_exp_rate; /* 0x410 */
    s32 Mask15_char_type; /* 0x414 */
    u8 Mask15_guts; /* 0x418 */
    u8 unk_419[0x7];
    u8 Mask16_param0_type; /* 0x420 */
    u8 unk_421[0x1];
    s16 Mask16_param0_val; /* 0x422 */
    u8 unk_424[0xA];
    u8 Mask16_param1_type; /* 0x42E */
    u8 unk_42F[0x1];
    s16 Mask16_param1_val; /* 0x430 */
    u8 unk_432[0xA];
    u8 Mask16_skill_slot_num; /* 0x43C */
    u8 unk_43D[0x7];
    f32 Mask16_recov_vital; /* 0x444 */
    u8 Mask16_pick_lot; /* 0x448 */
    u8 Mask16_atk_range; /* 0x449 */
    u8 unk_44A[0x2];
    f32 Mask16_exp_rate; /* 0x44C */
    s32 Mask16_char_type; /* 0x450 */
    u8 Mask16_guts; /* 0x454 */
    u8 unk_455[0x7];
    u8 Mask17_param0_type; /* 0x45C */
    u8 unk_45D[0x1];
    s16 Mask17_param0_val; /* 0x45E */
    u8 unk_460[0xA];
    u8 Mask17_param1_type; /* 0x46A */
    u8 unk_46B[0x1];
    s16 Mask17_param1_val; /* 0x46C */
    u8 unk_46E[0xA];
    u8 Mask17_skill_slot_num; /* 0x478 */
    u8 unk_479[0x7];
    f32 Mask17_recov_vital; /* 0x480 */
    u8 Mask17_pick_lot; /* 0x484 */
    u8 Mask17_atk_range; /* 0x485 */
    u8 unk_486[0x2];
    f32 Mask17_exp_rate; /* 0x488 */
    s32 Mask17_char_type; /* 0x48C */
    u8 Mask17_guts; /* 0x490 */
    u8 unk_491[0x7];
    u8 Mask18_param0_type; /* 0x498 */
    u8 unk_499[0x1];
    s16 Mask18_param0_val; /* 0x49A */
    u8 unk_49C[0xA];
    u8 Mask18_param1_type; /* 0x4A6 */
    u8 unk_4A7[0x1];
    s16 Mask18_param1_val; /* 0x4A8 */
    u8 unk_4AA[0xA];
    u8 Mask18_skill_slot_num; /* 0x4B4 */
    u8 unk_4B5[0x7];
    f32 Mask18_recov_vital; /* 0x4BC */
    u8 Mask18_pick_lot; /* 0x4C0 */
    u8 Mask18_atk_range; /* 0x4C1 */
    u8 unk_4C2[0x2];
    f32 Mask18_exp_rate; /* 0x4C4 */
    s32 Mask18_char_type; /* 0x4C8 */
    u8 Mask18_guts; /* 0x4CC */
    u8 unk_4CD[0x7];
    u8 Mask19_param0_type; /* 0x4D4 */
    u8 unk_4D5[0x1];
    s16 Mask19_param0_val; /* 0x4D6 */
    u8 unk_4D8[0xA];
    u8 Mask19_param1_type; /* 0x4E2 */
    u8 unk_4E3[0x1];
    s16 Mask19_param1_val; /* 0x4E4 */
    u8 unk_4E6[0xA];
    u8 Mask19_skill_slot_num; /* 0x4F0 */
    u8 unk_4F1[0x7];
    f32 Mask19_recov_vital; /* 0x4F8 */
    u8 Mask19_pick_lot; /* 0x4FC */
    u8 Mask19_atk_range; /* 0x4FD */
    u8 unk_4FE[0x2];
    f32 Mask19_exp_rate; /* 0x500 */
    s32 Mask19_char_type; /* 0x504 */
    u8 Mask19_guts; /* 0x508 */
    u8 unk_509[0x7];
    u8 Mask20_param0_type; /* 0x510 */
    u8 unk_511[0x1];
    s16 Mask20_param0_val; /* 0x512 */
    u8 unk_514[0xA];
    u8 Mask20_param1_type; /* 0x51E */
    u8 unk_51F[0x1];
    s16 Mask20_param1_val; /* 0x520 */
    u8 unk_522[0xA];
    u8 Mask20_skill_slot_num; /* 0x52C */
    u8 unk_52D[0x7];
    f32 Mask20_recov_vital; /* 0x534 */
    u8 Mask20_pick_lot; /* 0x538 */
    u8 Mask20_atk_range; /* 0x539 */
    u8 unk_53A[0x2];
    f32 Mask20_exp_rate; /* 0x53C */
    s32 Mask20_char_type; /* 0x540 */
    u8 Mask20_guts; /* 0x544 */
    u8 unk_545[0x7];
    u8 Mask21_param0_type; /* 0x54C */
    u8 unk_54D[0x1];
    s16 Mask21_param0_val; /* 0x54E */
    u8 unk_550[0xA];
    u8 Mask21_param1_type; /* 0x55A */
    u8 unk_55B[0x1];
    s16 Mask21_param1_val; /* 0x55C */
    u8 unk_55E[0xA];
    u8 Mask21_skill_slot_num; /* 0x568 */
    u8 unk_569[0x7];
    f32 Mask21_recov_vital; /* 0x570 */
    u8 Mask21_pick_lot; /* 0x574 */
    u8 Mask21_atk_range; /* 0x575 */
    u8 unk_576[0x2];
    f32 Mask21_exp_rate; /* 0x578 */
    s32 Mask21_char_type; /* 0x57C */
    u8 Mask21_guts; /* 0x580 */
    u8 unk_581[0x7];
    u8 Mask22_param0_type; /* 0x588 */
    u8 unk_589[0x1];
    s16 Mask22_param0_val; /* 0x58A */
    u8 unk_58C[0xA];
    u8 Mask22_param1_type; /* 0x596 */
    u8 unk_597[0x1];
    s16 Mask22_param1_val; /* 0x598 */
    u8 unk_59A[0xA];
    u8 Mask22_skill_slot_num; /* 0x5A4 */
    u8 unk_5A5[0x7];
    f32 Mask22_recov_vital; /* 0x5AC */
    u8 Mask22_pick_lot; /* 0x5B0 */
    u8 Mask22_atk_range; /* 0x5B1 */
    u8 unk_5B2[0x2];
    f32 Mask22_exp_rate; /* 0x5B4 */
    s32 Mask22_char_type; /* 0x5B8 */
    u8 Mask22_guts; /* 0x5BC */
    u8 unk_5BD[0x7];
    s32 EnemyExps; /* 0x5C4 */
    u8 unk_5C8[0x154];
    s32 EnemyDists; /* 0x71C */
    u8 unk_720[0x158];
} rAinpc;
typedef char rAinpc_size_check[sizeof(rAinpc) == 0x878 ? 1 : -1];

#endif
