#include "ptr.h"
typedef unsigned int u32;
typedef struct { char pad[0x2d4]; P(void) txt[10]; P(void) msg; } S;
extern void uDrawIDGUI_setVisible(void *o, int on);
extern u32 strlen_00105564(const char *s);
extern void func_00323098(void *o, const char *s, u32 n);
static __inline void setText(void *o, const char *s) { func_00323098(o, s, strlen_00105564(s)); }
void func_004936c8(S *self, u32 i, const char *s)
{
    if (i >= 10) return;
    if (self->txt[i] == 0) return;
    if (s == 0) { uDrawIDGUI_setVisible(self->txt[i], 0); return; }
    uDrawIDGUI_setVisible(self->txt[i], 1);
    setText(self->txt[i], s);
}
