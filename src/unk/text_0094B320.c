#include "types.h"

/* Empty function: armlink --inline turned the call into mov r0, r0, so which empty
   function was called can not be recovered; func_0094b2f0 is one of them. */
void func_0094b2f0(void);
void func_0094b330(void);

void func_0094b320(void) {
    func_0094b2f0();
    func_0094b330();
}
