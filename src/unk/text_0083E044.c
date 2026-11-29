#include "ptr.h"
typedef int s32;
extern P(void) data_00c40768;
extern void *func_00547dac(void *g, s32 i);
extern void func_00545408(void *g, void *p);
static void body(s32 i) {
    void *p = func_00547dac(data_00c40768, i);
    if (p) func_00545408(data_00c40768, p);
}
void func_0083e044(void *self, s32 i) {
    if (i >= 0) body(i);
}
