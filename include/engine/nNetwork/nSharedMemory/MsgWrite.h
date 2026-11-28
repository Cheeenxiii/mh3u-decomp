#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGWRITE_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGWRITE_H

#include "game/cRemoteCall.h"

/* nNetwork_nSharedMemory_MsgWrite_p004: what cRemoteCall.field at 0x004 points to when the object is a nNetwork::nSharedMemory::MsgWrite (seen in 17 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct nNetwork_nSharedMemory_MsgWrite_p004 {
    u8 unk_000[0x4];
    s32 field_004; /* 0x004 n=1 */
    u8 unk_008[0x24];
    s32 field_02C; /* 0x02C n=2 */
    u8 unk_030[0x89C];
    s32 field_8CC; /* 0x8CC n=3 */
    u8 unk_8D0[0x548];
    s32 field_E18; /* 0xE18 n=11 */
    u8 unk_E1C[0x3C];
    s32 field_E58; /* 0xE58 n=5 */
    s32 field_E5C; /* 0xE5C n=1 */
    u8 unk_E60[0xC];
    s32 field_E6C; /* 0xE6C n=5 */
    u8 unk_E70[0x4];
    u8 field_E74; /* 0xE74 n=1 */
    u8 field_E75; /* 0xE75 n=1 */
} nNetwork_nSharedMemory_MsgWrite_p004;

/* nNetwork::nSharedMemory::MsgWrite: 0x418 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct nNetwork_nSharedMemory_MsgWrite {
    cRemoteCall base; /* 0x000 */
    s32 field_008; /* 0x008 n=2 */
    u8 unk_00C[0x1C];
    u8 unk_028[0x3E8]; /* 0x028 sub-object (address taken) */
    u16 field_410; /* 0x410 n=2 */
    u8 unk_412[0x6];
} nNetwork_nSharedMemory_MsgWrite;
typedef char nNetwork_nSharedMemory_MsgWrite_size_check[sizeof(nNetwork_nSharedMemory_MsgWrite) == 0x418 ? 1 : -1];

#endif
