#include "types.h"
extern void removeTask(void *list, void *n);
extern u8 data_00d911e4;
void func_00501408(void *n)
{
    removeTask(&data_00d911e4, n);
}
