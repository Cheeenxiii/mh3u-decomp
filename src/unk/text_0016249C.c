#include "types.h"
#include "ptr.h"

typedef struct { int v[4]; } E4;
typedef struct { E4 e[3]; } R;
extern R data_00b0511c[];
E4 *func_0016249c(void *self, int i, int j) { return &data_00b0511c[i].e[j]; }
extern R data_00b0502c[];
E4 *func_001624b4(void *self, int i, int j) { return &data_00b0502c[i].e[j]; }
typedef struct Obj { u8 pad[0x3f4]; P(void) f3f4; } Obj;
extern void func_002651e0(void *p);



void func_001624cc(Obj *self)
{
    if (self->f3f4)
        func_002651e0(self->f3f4);
}
