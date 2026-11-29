#include "types.h"
#include "ptr.h"

void func_0018cf9c(s32 arg0);
void func_0018d0c4(u8 *arg0);
s32 func_0018cea0(u8 *);

void func_0018d478(u8 *arg0) {
    func_0018d0c4(arg0);
    func_0018cea0(arg0);
    func_0018cf9c((s32) arg0);
    LD(s32, arg0, 0x18) = (s32) (LD(s32, arg0, 0x18) + 1);
}
