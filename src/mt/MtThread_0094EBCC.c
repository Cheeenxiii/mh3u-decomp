#include "types.h"
extern u8 data_00b76b38[];
s32 MtThread_vf0(u8 *);
s32 func_00105dc4(u8 *);
s32 func_0093abac();
s32 MtThread_waitThreadEnd();
void MtThread_init_0094ebcc(u8 *arg0)
{
    u8 *p = arg0;
    *(s32 *)p = (s32)data_00b76b38;
    MtThread_waitThreadEnd();
    *(s8 *)(p + 0x89) = 0;
    func_00105dc4(p + 0x8C);
    MtThread_vf0(p);
    func_0093abac();
}
