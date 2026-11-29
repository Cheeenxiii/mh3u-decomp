#include "types.h"
#include "ptr.h"

void createGridMesh_0086bd04(u8 *arg0);

s32 func_0086c18c(u8 *arg0) {
    return (LD(s32, arg0, 0x94));
}

s32 func_0086c194(u8 *arg0) {
    return (LD(s32, arg0, 0x98));
}

void func_0086c19c(u8 *arg0, s32 arg1) {
    if (LD(s32, arg0, 0x94) != arg1) {
        LD(s32, arg0, 0x94) = arg1;
        createGridMesh_0086bd04(arg0);
    }
}

void func_0086c1b4(u8 *arg0, s32 arg1) {
    if (LD(s32, arg0, 0x98) != arg1) {
        LD(s32, arg0, 0x98) = arg1;
        createGridMesh_0086bd04(arg0);
    }
}
