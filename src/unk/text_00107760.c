#include "types.h"
#include "ptr.h"
typedef struct __va_list { P(void) __ap; } va_list;
#define va_start(ap, p) __va_start(ap, p)
#define va_end(ap) __va_end(ap)
typedef void FnF4(s32 a, s32 b, s32 c, s32 d, va_list ap);
typedef struct G { P(void) f0; FPTR(FnF4) f4; } G;
extern G data_00ca9534;
s32 func_00107760(s32 a, s32 b, s32 c, s32 d, ...)
{
    G *g = &data_00ca9534;
    va_list ap;
    va_start(ap, d);
    CALL_FPTR(g->f4)(a, b, c, d, ap);
    va_end(ap);
    return 0;
}
