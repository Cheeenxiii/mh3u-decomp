/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void openTextBox(void);
extern void func_003adccc(void);
extern void func_002846cc(void);
extern void func_0022d420(void);

void func_0054d544(u8 *r0, u8 *r1)
{
    u32 *p;
    u32 *q;

    *(u8 **)r0 = r1;
    *(u8 **)(r0 + 0x24) = r1 + 0xac;
    openTextBox();

    p = (u32 *)(r0 + 0x2c84);
    if (*p != 0) {
        svc(0x23);
        *p = 0;
    }

    q = (u32 *)(r0 + 0x98);
    func_003adccc();
    func_002846cc();
    func_0022d420();
}
