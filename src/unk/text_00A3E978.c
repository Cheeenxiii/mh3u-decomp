#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt19/func_003E3F00.cpp
extern void func_009391ec(void*);
extern unsigned char data_00d6d5cc[];
void func_00a3e978(){func_009391ec(data_00d6d5cc);}


s32 func_00a3e984(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x34);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
