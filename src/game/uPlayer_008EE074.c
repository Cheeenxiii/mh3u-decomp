#include "types.h"
#include "ptr.h"
typedef struct E { s32 id; s32 f4; u8 f8; } E;
typedef struct P { u8 p[0x2580]; E e[16]; } P;
extern P(void) data_00ca8920;
extern void func_00166c10(void *g, s32 id);
void func_008ee074(P *self, s32 k) {
    s32 i;
    for (i = 0; i < 0x10; i++) {
        E *e = &self->e[i];
        if (e->id != -1 && e->f4 == k) {
            func_00166c10(data_00ca8920, e->id);
            if (e->id != -1) func_00166c10(data_00ca8920, e->id);
            e->id = -1;
            e->f8 = 0;
            e->f4 = 0;
        }
    }
}
