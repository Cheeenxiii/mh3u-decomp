#include "types.h"
#include "ptr.h"

s32 func_00521124(void **, s32);

typedef s32 VFnA(void **);
void func_005265b8(void **arg0) {
    VCALL(arg0, 0xA, VFnA)(arg0);
    func_00521124(arg0, 1);
    func_00521124(arg0, 0x6A);
}
