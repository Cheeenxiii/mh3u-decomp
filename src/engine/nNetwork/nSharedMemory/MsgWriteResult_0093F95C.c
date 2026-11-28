#include "types.h"

s32 func_00947354(s32 *, u16);
s32 func_009473d0(s32 *, s32);
s32 func_009474d4(s32 *);
s32 nNetwork_SearchFilterListPtr_vf16(s32 *);

void nNetwork_nSharedMemory_MsgWriteResult_vf6(u8 *arg0) {
    u8 sp0[0x28];

    func_009474d4((s32 *)sp0);
    func_009473d0((s32 *)sp0, (*(s32 *)((u8 *)(arg0) + 8)));
    func_00947354((s32 *)sp0, (*(u16 *)((u8 *)(arg0) + 0xC)));
    nNetwork_SearchFilterListPtr_vf16((s32 *)sp0);
}
