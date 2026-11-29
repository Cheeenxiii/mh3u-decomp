#include "types.h"
#include "ptr.h"
typedef struct T { u8 on; u8 pad[3]; s32 t; } T;
typedef struct Self { u8 pad[0x2bd8]; T tm; } Self;
extern P(void) data_00c409d0;
extern P(void) data_00c42538;
extern P(void) data_00c3b9cc;
extern s32 func_0062887c(void *g);
extern s32 func_00629e54(void *g);
extern void func_0063d23c(void *g, s32 a, s32 b);
extern s32 func_00a39894(s32 a);
extern void func_00258070(void *g, s32 a);
void startTimer_00648070(Self *self, s32 a)
{
    T *t = &self->tm;
    if (t->on == 0) {
        t->on = 1;
        t->t = func_0062887c(data_00c409d0) - func_00629e54(data_00c409d0);
        func_0063d23c(data_00c42538, a, 0);
        if (func_00a39894(a))
            func_00258070(data_00c3b9cc, 0);
    }
}
