/* Not matching yet: equivalent code, a few instructions differ. */
/* name: writeMsg */
#include "types.h"

typedef struct {
    u8 pad[0x10];
    u8 data;
    u8 pad2[7];
    u64 val;
} Entry;

typedef struct {
    u8 pad[8];
    s32 field8;
    u8 pad2[0x404];
    u16 count;
    Entry entries[1];
} MsgWrite;

extern void FUN_00949340(void *buf, u32 param);
extern u64 FUN_00949188(void *buf);
extern s32 FUN_00949148(void *buf, u32 hi, u32 param3, u32 param4);
extern u64 FUN_009491c8(void *buf);
extern void FUN_00949374(void *buf);

void nNetwork_nSharedMemory_MsgWrite_vf7(MsgWrite *self, u32 param2, u32 param3, u32 param4)
{
    u32 buf[10];
    u64 uVar4;
    s32 iVar1;
    s32 iVar2;
    u8 flag;
    u8 local_1c;
    u8 local_1f;

    FUN_00949340(buf, param2);
    uVar4 = FUN_00949188(buf);
    self->field8 = (s32)uVar4;
    iVar1 = FUN_00949148(buf, (u32)(uVar4 >> 32), param3, param4);
    iVar2 = 0;
    if (0 < iVar1) {
        flag = 1;
    }
    self->count = (u16)iVar1;
    if (0 < iVar1) {
        do {
            iVar1 = (*(s32 (**)(void *, u8 *, s32))(*(u32 *)buf + 0x34))(buf, &local_1c, 1);
            if (iVar1 != 1) {
                local_1f = flag;
            }
            self->entries[iVar2].data = local_1c;
            uVar4 = FUN_009491c8(buf);
            *(u64 *)&self->entries[iVar2].val = uVar4;
            iVar2 = iVar2 + 1;
        } while (iVar2 < (s32)(u32)self->count);
    }
    FUN_00949374(buf);
}
