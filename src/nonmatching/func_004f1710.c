/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad00[0x0c];
    void **field0c;
    u8 pad10[0x08];
    u32 field18;
    u8 pad1c;
    u8 field1c;
    u8 field1d;
} Func004F1710Struct;

typedef struct {
    u8 pad00[0x04];
    u32 field04;
} Func004F1710Global;

extern Func004F1710Global g_004f1794;
extern char g_004f1798[];
extern char g_004f179c[];

extern void func_004ee944(char *, void *, u32, s32);
extern void startThread_004f0f40(Func004F1710Struct *);
extern void func_004f6660(s32);

/* name: waitForCompletion */
s32 func_004f1710(Func004F1710Struct *self, s32 arg1)
{
    self->field18 = arg1 != 0 ? arg1 : g_004f1794.field04;

    if (*self->field0c != 0) {
        func_004ee944(g_004f179c, g_004f1798, 0xe000000e, 0);
        return 0;
    }

    self->field1d = 0;
    self->field1c = 1;
    startThread_004f0f40(self);

    if (self->field1d != 0) {
        return 1;
    }

    do {
        func_004f6660(10);
    } while (self->field1d == 0);

    return 1;
}
