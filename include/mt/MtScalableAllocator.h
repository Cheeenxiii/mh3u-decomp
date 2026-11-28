#ifndef MH3U_MT_MTSCALABLEALLOCATOR_H
#define MH3U_MT_MTSCALABLEALLOCATOR_H

#include "mt/MtAllocator.h"

/* MtScalableAllocator_p000: what MtObject.field at 0x000 points to when the object is a MtScalableAllocator (seen in 14 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct MtScalableAllocator_p000 {
    u8 unk_000[0x28];
    s32 field_028; /* 0x028 n=2 */
    u8 unk_02C[0xC];
    s32 field_038; /* 0x038 n=2 */
    u8 unk_03C[0xC];
    s32 field_048; /* 0x048 n=3 */
    u8 unk_04C[0x8];
    s32 field_054; /* 0x054 n=2 */
    u8 unk_058[0x4];
    s32 field_05C; /* 0x05C n=2 */
    u8 unk_060[0xC];
    s32 field_06C; /* 0x06C n=2 */
    u8 unk_070[0x94];
    s32 field_104; /* 0x104 n=1 */
} MtScalableAllocator_p000;

/* MtScalableAllocator: 0x454 bytes, parent MtAllocator. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct MtScalableAllocator {
    MtAllocator base; /* 0x000 */
    s32 field_04C; /* 0x04C n=4 */
    s32 field_050; /* 0x050 n=1 */
    u8 field_054; /* 0x054 n=2 */
    u8 unk_055[0x3];
    s32 field_058; /* 0x058 n=1 */
    s32 field_05C; /* 0x05C n=1 */
    s32 field_060; /* 0x060 n=1 */
    u8 unk_064[0x8];
    s32 field_06C; /* 0x06C n=11 */
    u8 unk_070[0x4];
    u8 unk_074[0x3C0]; /* 0x074 sub-object (address taken) */
    s32 field_434; /* 0x434 n=1 addr-taken */
    u8 unk_438[0x8];
    s32 field_440; /* 0x440 n=2 */
    s32 field_444; /* 0x444 n=2 */
    s32 field_448; /* 0x448 n=1 */
    s32 field_44C; /* 0x44C n=3 */
    s32 field_450; /* 0x450 n=2 */
} MtScalableAllocator;
typedef char MtScalableAllocator_size_check[sizeof(MtScalableAllocator) == 0x454 ? 1 : -1];

#endif
