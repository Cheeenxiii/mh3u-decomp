#include "types.h"
typedef struct { u8 pad[0xbc]; s32 fbc[4]; } O;
extern s32 data_00ca0480;
void func_00a15598(s32 *out, O *o, u32 i) { *out = i < 4 ? o->fbc[i] : data_00ca0480; }
