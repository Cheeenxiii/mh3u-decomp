#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt19/func_003E3F00.cpp
extern void func_009391f4(void*);
extern unsigned char data_00d6d5cc[];
void func_009722a0(){func_009391f4(data_00d6d5cc);}
s32 func_00948640();
s32 func_00948750(s32, s32);


void createWork(u8 *arg0) {
    s32 var_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x64)) == 0) {
        var_r0 = func_00948750(0x3F8, 0x10);
        if (var_r0 != 0) {
            var_r0 = func_00948640();
        }
        (*(s32 *)((u8 *)(arg0) + 0x64)) = var_r0;
    }
}
