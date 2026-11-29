#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef struct { char pad[0x24]; P(void) f24; } G;
extern P(G) data_00ca9f20;
extern void func_002c7bcc(void *);
static __inline void *get(void) { return data_00ca9f20->f24; }
static __inline void h(void *p) { func_002c7bcc(p); }
void func_0097c5b4(void)
{
    h(get());
}
