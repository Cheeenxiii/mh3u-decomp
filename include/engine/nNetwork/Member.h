#ifndef MH3U_ENGINE_NNETWORK_MEMBER_H
#define MH3U_ENGINE_NNETWORK_MEMBER_H

#include "mt/MtObject.h"

/* nNetwork::Member: 0xB4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_Member {
    MtObject base; /* 0x000 */
    s32 MemberIndex; /* 0x004 */
    const char * Name; /* 0x008 */
    u8 Valid; /* 0x00C */
    u8 unk_00D[0x93];
    u8 Host; /* 0x0A0 */
    u8 Private; /* 0x0A1 */
    u8 unk_0A2[0x2];
    s32 PID; /* 0x0A4 */
    u32 RTT; /* 0x0A8 */
    f32 LossRate; /* 0x0AC */
    u8 unk_0B0[0x4];
} nNetwork_Member;
typedef char nNetwork_Member_size_check[sizeof(nNetwork_Member) == 0xB4 ? 1 : -1];

#endif
