#include "ptr.h"
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef struct Obj Obj;
typedef void *FnVf35(Obj *, int, int);
struct Vt { P(void) f[35]; FPTR(FnVf35) vf35; };
struct Obj { P(struct Vt) vt; };
typedef struct { char pad[0x23d]; s8 page; char pad2[0xe]; s16 idx[8]; u8 dis[8]; char pad3[0xe4]; P(void) item[8]; } S;
extern P(Obj) data_00c406a0;
extern P(void) data_00c43360;
extern void func_003ebfbc(S *self, void *item, void *msg, int f);
int func_0045bd24(S *self)
{
    u16 i;
    int n = -(self->page * 8);
    for (i = 0; n < 8 && i < 0x65; i++) {
        if ((u32)n < 8) {
            func_003ebfbc(self, self->item[n], CALL_FPTR(data_00c406a0->vt->vf35)(data_00c406a0, 0x8c, i + 0x264), 0);
            self->idx[n] = i;
            self->dis[n] = 0;
        }
        n++;
    }
    return n;
}
