#ifndef MH3U_GAME_UIDCOMMONEQUIP_H
#define MH3U_GAME_UIDCOMMONEQUIP_H

#include "game/uIDCommon.h"

/* uIDCommonEquip: 0x6A0 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uIDCommonEquip {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x4];
    s32 field_20C; /* 0x20C n=3 */
    s32 field_210; /* 0x210 n=3 */
    u8 unk_214[0xC];
    s32 field_220; /* 0x220 n=3 */
    u8 unk_224[0xC];
    s32 field_230; /* 0x230 n=1 */
    s32 field_234; /* 0x234 n=1 */
    u8 unk_238[0x80]; /* 0x238 sub-object (address taken) */
    void *field_2B8; /* 0x2B8 n=3 */
    void *field_2BC; /* 0x2BC n=1 */
    void *field_2C0; /* 0x2C0 n=1 */
    void *field_2C4; /* 0x2C4 n=1 */
    void *field_2C8; /* 0x2C8 n=1 */
    void *field_2CC; /* 0x2CC n=1 */
    void *field_2D0; /* 0x2D0 n=1 */
    void *field_2D4; /* 0x2D4 n=1 */
    u8 unk_2D8[0x5C];
    void *field_334; /* 0x334 n=1 */
    u8 unk_338[0x18];
    void *field_350; /* 0x350 n=1 */
    u8 unk_354[0x24];
    void *field_378; /* 0x378 n=1 */
    void *field_37C; /* 0x37C n=1 */
    void *field_380; /* 0x380 n=1 */
    void *field_384; /* 0x384 n=1 */
    void *field_388; /* 0x388 n=1 */
    void *field_38C; /* 0x38C n=1 */
    void *field_390; /* 0x390 n=1 */
    void *field_394; /* 0x394 n=1 */
    void *field_398; /* 0x398 n=1 */
    void *field_39C; /* 0x39C n=1 */
    void *field_3A0; /* 0x3A0 n=1 */
    void *field_3A4; /* 0x3A4 n=1 */
    u8 unk_3A8[0xA0];
    void *field_448; /* 0x448 n=2 */
    void *field_44C; /* 0x44C n=2 */
    void *field_450; /* 0x450 n=1 */
    void *field_454; /* 0x454 n=1 */
    void *field_458; /* 0x458 n=3 */
    void *field_45C; /* 0x45C n=1 */
    void *field_460; /* 0x460 n=1 */
    void *field_464; /* 0x464 n=1 */
    u8 unk_468[0x28];
    void *field_490; /* 0x490 n=1 */
    u8 unk_494[0xC4];
    void *field_558; /* 0x558 n=1 */
    void *field_55C; /* 0x55C n=1 */
    void *field_560; /* 0x560 n=1 */
    void *field_564; /* 0x564 n=1 */
    u8 unk_568[0xF0];
    void *field_658; /* 0x658 n=1 */
    void *field_65C; /* 0x65C n=1 */
    void *field_660; /* 0x660 n=1 */
    void *field_664; /* 0x664 n=1 */
    void *field_668; /* 0x668 n=1 */
    void *field_66C; /* 0x66C n=1 */
    void *field_670; /* 0x670 n=1 */
    void *field_674; /* 0x674 n=1 */
    void *field_678; /* 0x678 n=1 */
    void *field_67C; /* 0x67C n=1 */
    void *field_680; /* 0x680 n=1 */
    void *field_684; /* 0x684 n=1 */
    void *field_688; /* 0x688 n=1 */
    void *field_68C; /* 0x68C n=1 */
    void *field_690; /* 0x690 n=3 */
    void *field_694; /* 0x694 n=1 */
    s32 field_698; /* 0x698 n=4 */
    s32 field_69C; /* 0x69C n=4 */
} uIDCommonEquip;
typedef char uIDCommonEquip_size_check[sizeof(uIDCommonEquip) == 0x6A0 ? 1 : -1];

#endif
