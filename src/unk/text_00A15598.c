#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[0xbc]; s32 fbc[4]; } O;
extern s32 data_00ca0480;
void func_00a15598(s32 *out, O *o, u32 i) { *out = i < 4 ? o->fbc[i] : data_00ca0480; }


s32 func_00a155b8(u8 *arg0) {
    return (LD(s32, arg0, 0xDC));
}
