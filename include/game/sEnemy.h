#ifndef MH3U_GAME_SENEMY_H
#define MH3U_GAME_SENEMY_H

#include "game/sAppSystemBase.h"

/* sEnemy: 0x4058 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct sEnemy {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x135];
    u8 field_149; /* 0x149 n=1 */
    u8 unk_14A[0x124A];
    void *field_1394; /* 0x1394 n=4 */
    u8 unk_1398[0x38];
    u8 field_13D0; /* 0x13D0 n=2 */
    u8 field_13D1; /* 0x13D1 n=2 */
    u8 field_13D2; /* 0x13D2 n=2 */
    u8 field_13D3; /* 0x13D3 n=1 */
    u8 field_13D4; /* 0x13D4 n=4 */
    u8 field_13D5; /* 0x13D5 n=1 */
    u8 unk_13D6[0x1];
    u8 field_13D7; /* 0x13D7 n=1 */
    u8 field_13D8; /* 0x13D8 n=1 */
    u8 field_13D9; /* 0x13D9 n=2 */
    u8 field_13DA; /* 0x13DA n=2 */
    u8 field_13DB; /* 0x13DB n=2 */
    u8 field_13DC; /* 0x13DC n=2 */
    u8 field_13DD; /* 0x13DD n=2 */
    u8 unk_13DE[0x66];
    u8 field_1444; /* 0x1444 n=2 addr-taken */
    u8 unk_1445[0x1];
    u8 field_1446; /* 0x1446 n=2 */
    u8 field_1447; /* 0x1447 n=1 */
    u8 unk_1448[0x4];
    u8 field_144C; /* 0x144C n=1 */
    u8 field_144D; /* 0x144D n=1 */
    u8 field_144E; /* 0x144E n=1 */
    u8 field_144F; /* 0x144F n=1 */
    u8 unk_1450[0x29F8];
    u8 field_3E48; /* 0x3E48 n=1 */
    u8 field_3E49; /* 0x3E49 n=1 */
    u8 unk_3E4A[0xA];
    u8 field_3E54; /* 0x3E54 n=1 */
    u8 unk_3E55[0x4];
    u8 field_3E59; /* 0x3E59 n=1 */
    u8 unk_3E5A[0x6];
    u8 field_3E60; /* 0x3E60 n=1 */
    u8 unk_3E61[0x2];
    u8 field_3E63; /* 0x3E63 n=1 */
    s32 field_3E64; /* 0x3E64 n=1 */
    u8 unk_3E68[0x1F0];
} sEnemy;
typedef char sEnemy_size_check[sizeof(sEnemy) == 0x4058 ? 1 : -1];

#endif
