#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_004e4eb0(u8 *);
extern s32 MtCtrMemoryBlock_vftable;
extern s32 MtCtrMemoryBlock_DTI;

void MtCtrMemoryBlock_vf1(s32 **arg0) {
    void **temp_r0;

    *arg0 = (s32 *)&MtCtrMemoryBlock_vftable;
    func_004e4eb0((u8 *)arg0 + 4);
    func_004e4eb0((u8 *)arg0 + 4);
    temp_r0 = MtDTI_allocator((s32 *)&MtCtrMemoryBlock_DTI);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
