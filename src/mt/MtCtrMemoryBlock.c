#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 func_004e4eb0(u8 *);
extern s32 MtCtrMemoryBlock_vftable;
extern s32 MtCtrMemoryBlock_DTI;

typedef s32 VFnB(void **, s32 **);
void MtCtrMemoryBlock_vf1(s32 **arg0) {
    void **temp_r0;

    *arg0 = (s32 *)&MtCtrMemoryBlock_vftable;
    func_004e4eb0((u8 *)arg0 + 4);
    func_004e4eb0((u8 *)arg0 + 4);
    temp_r0 = MtDTI_allocator((s32 *)&MtCtrMemoryBlock_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
