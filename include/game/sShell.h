#ifndef MH3U_GAME_SSHELL_H
#define MH3U_GAME_SSHELL_H

#include "game/sAppSystemBase.h"

/* sShell: 0x4C0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sShell {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x4AC];
} sShell;
typedef char sShell_size_check[sizeof(sShell) == 0x4C0 ? 1 : -1];

#endif
