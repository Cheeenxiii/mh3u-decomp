#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/00103BF0.c
// From albw-decomp-ai (MIT, (c) its authors): src/work7/ds7/hid/_bulk_00103c00.cpp
typedef unsigned int u32;
typedef long long s64;
typedef void (*Fn)(u32);
void func_00af0578(Fn fn, u32* p) { fn(*p); }
extern u8 data_00b70a40[];
s32 release_0010cad4(s32 *);
s32 release_004ea5e0();
s32 release_004e4d84(s32 *);
s32 decrementRefCount(s32, s32);
s32 setCurrentThread(s32 *, s32);

void func_00af0568(const unsigned *value, unsigned *out)
{
    if (out)
        *out = *value;
}

void func_00af0584(void) {

}

void func_00af058c(s32 *arg0)
{
    s32 *p = arg0;
    s32 v = (s32)data_00b70a40;
    p[0] = v;
    release_004ea5e0();
    release_0010cad4(p);
}

void func_00af05ac(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r4;

    temp_r4 = LD(s32, arg0, 4);
    setCurrentThread(&sp0, temp_r4 + 0x58);
    decrementRefCount(temp_r4, arg1);
    release_004e4d84(&sp0);
}
