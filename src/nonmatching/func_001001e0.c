/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00100244(s32 arg0);
void func_00102154(void);
void func_001022ec(s32 arg0);
void func_001001e0(void) {
    func_00102154();
    func_001022ec(func_00100244(0));
}
