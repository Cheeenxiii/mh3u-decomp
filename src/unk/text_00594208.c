#include "ptr.h"
typedef int s32; typedef unsigned char u8;
typedef struct G G;
typedef s32 FnF8c(G *, s32, void *);
typedef struct { P(void) pad[35]; FPTR(FnF8c) f8c; } Vt;
struct G { P(Vt) vt; };
extern P(G) data_00c406a0;
s32 func_00594208(void *self, u8 *a)
{
    return CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 0x67, a + 0x174);
}
