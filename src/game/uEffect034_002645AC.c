#include "ptr.h"
extern P(void) data_00c3b978;
extern int func_00590c80(void *g, int a);
float uEffect034_calcRandomOffset(void) {
    return (float)((func_00590c80(data_00c3b978, 1) & ~0xfc00) - 0x200) * 0.002f;
}
