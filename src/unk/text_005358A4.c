#include "types.h"
typedef struct G { u8 pad[0x391]; u8 f391; } G;
extern f32 data_00c9f280; extern G *data_00c406a0;
void func_005358a4(void *self, s32 a, s32 b) {
    f32 v = 0.0f; f32 *p = &data_00c9f280;
    if (a && data_00c406a0->f391) { if (b == 0) v = -24.0f; else v = -38.0f; }
    *p = v;
}
