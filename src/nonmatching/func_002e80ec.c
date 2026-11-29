/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e7434(u8 *arg0);
s8 func_004155f8(s32);
s32 func_00415b8c(s32, s8 *, s32, s32, s32, s32);
extern s32 data_00c17a08;

typedef struct sLobbyNetwork {
    u8 pad[1];
} sLobbyNetwork;

/* sendLobbyPacket */
void func_002e80ec(sLobbyNetwork *this) {
    s32 sp[9];

    if (func_002e7434((u8 *)this) != 0) {
        sp[0] = 0;
        sp[7] = 0;
        sp[1] = 0;
        sp[2] = 0;
        sp[3] = 0;
        sp[0] = 0xC;
        sp[6] = 0;
        sp[8] = 0;
        sp[4] = 0;
        sp[5] = 0;
        *((s8 *)&sp[0] + 1) = 1;
        *((s8 *)&sp[0] + 2) = func_004155f8(data_00c17a08);
        func_00415b8c(data_00c17a08, (s8 *)&sp[0], 0x24, 0x402, 0x10, 6);
    }
}
