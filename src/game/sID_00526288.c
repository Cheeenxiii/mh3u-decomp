#include "types.h"
#include "ptr.h"

s32 func_00521124(void **, s32);

typedef s32 VFn1E(void **);
void sID_vf32(void **arg0) {
    VCALL(arg0, 0x1E, VFn1E)(arg0);
    VCALL(arg0, 0x1F, VFn1E)(arg0);
    func_00521124(arg0, 0x66);
    func_00521124(arg0, 0x2E);
    func_00521124(arg0, 7);
    func_00521124(arg0, 0x8E);
    func_00521124(arg0, 0x2F);
    func_00521124(arg0, 0x31);
    func_00521124(arg0, 0x8A);
    func_00521124(arg0, 0x9C);
}
