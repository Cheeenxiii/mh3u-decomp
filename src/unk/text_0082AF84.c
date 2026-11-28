#include "types.h"
typedef struct P { u8 pad[0x9fc]; s16 f9fc; s16 f9fe; s32 fa00; } P;
typedef struct E { u8 pad[0x48]; s32 f48; } E;
extern E *func_0084d3d0(void *self);
extern void func_00844cfc(void *self, s32 a, s32 b, s32 c, s16 *d, s32 *e, s32 f);
#define PP(self) (*(P **)&((u8 *)0x1a48)[(s32)(self)])
void func_0082af84(void *self, s32 a)
{
    s32 b = func_0084d3d0(self)->f48;
    P *p = PP(self);
    s32 f = *(s16 *)&((u8 *)0x9fc)[(s32)p];
    func_00844cfc(self, a, b, 4, &p->f9fe, &p->fa00, f);
}
