#include "types.h"

/* Empty function: armlink --inline turned the call into mov r0, r0, so which empty
   function was called can not be recovered; func_0018b814 is one of them. */
void func_0018b814(void);
void func_0018b9c0(void);

void sCollision_cSbcHeightField_vf9(void) {
    func_0018b814();
    func_0018b9c0();
}
