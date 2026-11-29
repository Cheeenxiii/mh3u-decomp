/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct V4 { f32 x, y, z, w; } V4;
typedef union M { V4 v; u32 u[4]; u8 b; } M;
typedef struct G { u8 pad[0x1140]; M t[1]; } G;
extern P(G) data_00c43360;
void setMatrixById(void *self, M *arr, s32 id, u8 v, s32 idx, s32 mode, u16 *mask) { M *t = data_00c43360->t; arr += idx; if (id != 0xffff) arr->v = t[id].v; else { arr->u[0] = 0; arr->u[1] = 0; arr->u[2] = 0; arr->u[3] = 0; arr->b = v; } { u32 bit = 1 << idx; if (mode == 1 || mode == 2) *mask |= bit; } }
