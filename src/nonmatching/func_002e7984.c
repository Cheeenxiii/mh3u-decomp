/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sendLobbyInfo */
#include "types.h"

typedef struct {
    u8 pad0[0x3e];
    u8 unk3e;
    u8 pad3f;
    u16 unk40;
    u8 pad42[0x14];
    u8 unk56;
    u8 pad57[0x81];
    f32 unkD8;
    f32 unkDC;
    f32 unkE0;
    u8 padE4[0x94];
    u32 unk178;
    u8 pad17C[0xCE1];
    u8 unkE5D;
} sLobbyNetwork;

typedef struct {
    u8 pad0[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 padB[0x35];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u8 unk4A;
    u8 pad4B;
    u16 unk4C;
    u8 pad4E[0x16];
    u16 unk64;
    u8 unk66;
    u8 unk67;
    u8 unk68;
    u8 unk69;
    u8 unk6A;
} Packet;

extern u32 func_002e7434(void);
extern u32 func_004155f8(u32 x);
extern void strcpy(void *p);
extern void rGUI_zeroMemory(void *p, u32 n);
extern u32 lbl_004155f8;

void func_002e7984(sLobbyNetwork *self, sLobbyNetwork *r4, u32 sb, u32 r8)
{
    Packet pkt;
    u8 unk3e;
    u16 unk40;
    u32 tmp;

    if (func_002e7434() == 0 || r4 == 0)
        return;
    r4 = (sLobbyNetwork *)r4->unk178;
    if (r4 == 0)
        return;

    unk3e = r4->unk3e;
    unk40 = r4->unk40;

    if (unk3e != 0 && unk3e != 1 && unk3e != 0xb && unk3e != 0xc) {
        unk3e = 0;
        unk40 = 0;
    }

    rGUI_zeroMemory(&pkt, 0x68);
    pkt.unk9 = 1;
    pkt.unkA = func_004155f8(*(u32 *)&lbl_004155f8);
    pkt.unk8 = (r8 == 0) ? 0xd : 0x16;
    pkt.unk66 = unk3e;
    pkt.unk64 = unk40;

    pkt.unk48 = *(u16 *)((u8 *)r4 + 0x190);

    tmp = *(u32 *)&lbl_004155f8;
    pkt.unk67 = *((u8 *)r4 + (tmp & 0xffff));
    pkt.unk68 = *((u8 *)r4 + (tmp | (tmp >> 9)));
    pkt.unk69 = *((u8 *)r4 + ((tmp + 4) & 0xffff));

    pkt.unk40 = (u16)r4->unk178;
    pkt.unk42 = (u16)(s32)r4->unkD8;
    pkt.unk44 = (u16)(s32)r4->unkDC;
    pkt.unk46 = (u16)(s32)r4->unkE0;
    pkt.unk6A = r4->unk56;

    strcpy(&pkt.unk48);

    pkt.unk4A = r4->unkE5D;
    pkt.unk4C = *(u16 *)((u8 *)r4 + 0xE78);
}
