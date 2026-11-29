#include "types.h"
#include "ptr.h"

s32 decRefCount();
s32 func_009398c0(u8 *);
extern s32 data_00b52fc8;
extern s32 data_00b57364;
extern P(void *) data_00ca8780;



typedef s32 VFnB(void **, s32);
void MtHeapAllocator_vf33(u8 *arg0) {
    s32 *p;
    s32 v;
    LDP(s32, arg0, 0) = (s32 *)&data_00b57364;
    p = (s32 *)((u8 *)(arg0) + 0x1c);
    v = *p;
    if (v != 0) {
        if (decRefCount() == 0) {
            VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, *p);
        }
    }
    LDP(s32, arg0, 0) = (s32 *)&data_00b52fc8;
    func_009398c0(arg0);
}
