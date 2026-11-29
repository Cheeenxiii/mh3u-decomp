#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0xda]; u8 fda; u8 fdb; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern P(void) data_00c42554;
extern s32 func_00a347bc(void *g, s32 a);
extern void func_0082fe88(S *self, s32 a);
extern void func_00833e88(S *self, s32 a, s32 b, f32 f);
void uEm015_vf58(S *self, u8 *a, u8 *b)
{
    switch (func_00a347bc(data_00c42554, self->p->fda)) {
    case 1:
        switch (self->p->fdb) {
        case 7:
            func_0082fe88(self, 2);
            *a = 0xc; *b = 0;
            func_00833e88(self, 0xe, 0xf, 0.0f);
            break;
        case 0xc:
            func_0082fe88(self, 2);
            *a = 0xc; *b = 0;
            func_00833e88(self, 0x17, 0x18, 0.0f);
            break;
        }
        break;
    case 3:
        switch (self->p->fdb) {
        case 4:
            func_0082fe88(self, 2);
            *a = 0xc; *b = 0;
            func_00833e88(self, 6, 7, 0.0f);
            break;
        case 8:
            func_0082fe88(self, 2);
            *a = 0xc; *b = 0;
            func_00833e88(self, 6, 0, 0.0f);
            break;
        }
        break;
    case 8:
        if (self->p->fdb == 1) {
            func_0082fe88(self, 1);
            *a = 0xc; *b = 1;
            func_00833e88(self, 0, 1, 0.0f);
        }
        break;
    case 9:
    case 0xb:
        if (self->p->fdb == 1) {
            func_0082fe88(self, 2);
            *a = 0xc; *b = 0;
            func_00833e88(self, 0, 1, 0.0f);
        }
        break;
    }
}
