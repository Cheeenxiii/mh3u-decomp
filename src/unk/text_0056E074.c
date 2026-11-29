#include "types.h"

s32 openFile_0056df4c(s32 **, s32);
s32 **func_00574320(s32, s32, s32);
extern s32 nDraw_VertexBuffer_vftable;

s32 **nDraw_VertexBuffer_create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 **temp_r0;

    temp_r0 = func_00574320(arg0, arg2, arg3);
    *temp_r0 = &nDraw_VertexBuffer_vftable;
    openFile_0056df4c(temp_r0, arg1);
    return temp_r0;
}
