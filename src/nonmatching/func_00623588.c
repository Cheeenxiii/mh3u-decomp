/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x20];
    void (*func)(void *);
} Struct;

extern u32 *func_00623588_0;
extern void func_00623588_1(void);

void func_00623588(void *arg)
{
    u32 v = *func_00623588_0;
    if (v == 0) {
        func_00623588_1();
        v = *func_00623588_0;
    }
    ((Struct *)v)->func(arg);
}
