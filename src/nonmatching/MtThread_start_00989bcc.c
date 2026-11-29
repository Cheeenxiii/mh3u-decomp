/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 MtThread_vf0(u8 *self);
void func_00105dc4(u8 *arg0);
void func_0093abac(s32 arg0);
extern s32 data_00b772e4;

void MtThread_start_00989bcc(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b772e4;
    LD(s8, arg0, 0x80) = 1;
    func_00105dc4(arg0 + 0x7C);
    func_0093abac(MtThread_vf0(arg0));
}
