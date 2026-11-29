#include "ptr.h"
typedef int s32; typedef unsigned int u32;
extern P(void) data_00c3b978;
extern s32 func_00a39894(void *);
extern s32 func_008b075c(void *, s32);
extern u32 func_00590c80(void *, s32);
extern void uPlayer_addMorphWeight_00a3a570(void *, s32);
void func_008b1764(void *self) {
    if (func_00a39894(self) && func_008b075c(self, 0x4a)) {
        if (func_00590c80(data_00c3b978, 1) % 3 == 0) uPlayer_addMorphWeight_00a3a570(self, 0x96);
    }
}
