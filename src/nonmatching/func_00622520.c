/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u8 pad4[0x80 - 0x4];
    s8 unk80;
    u8 pad81;
    u8 unk82;
} UnkStruct;

extern u32 lbl_00622520[];
extern void func_005053DC(void *);
extern void func_00105DC4(void *);
extern void func_0093AB3C(void *);

void func_00622520(UnkStruct *arg0)
{
    arg0->unk0 = (u32)lbl_00622520;
    func_005053DC(arg0);
    if (arg0->unk80 == 0) {
        arg0->unk82 = 1;
        func_00105DC4((u8 *)arg0 + 0x7c);
        if (*(u32 *)arg0 != 0) {
            svc(0x23);
        }
    }
    arg0->unk0 = 0;
    func_0093AB3C((u8 *)arg0 - 0x78);
}
