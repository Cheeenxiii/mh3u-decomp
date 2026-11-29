#include "types.h"
#include "ptr.h"

s32 uIDCommonPauch_openPouch(s32, s32, s32);
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
void func_00368944(s32 arg0, s32 arg1) {
    uIDCommonPauch_openPouch(arg0, VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2F, arg1), 0);
}
