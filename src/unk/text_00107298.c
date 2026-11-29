#include "types.h"
#include "ptr.h"
typedef struct __va_list { P(void) __ap; } va_list;
#define va_start(ap, p) __va_start(ap, p)
#define va_end(ap) __va_end(ap)
typedef void FnCb(char *, void *);
typedef struct { u8 pad[0xc]; FPTR(FnCb) cb; u8 pad2[0x10]; P(void) f20; } S;
extern void formatString(char *, s32, const char *, va_list);
void fatalPrintf_00107298(S *self, const char *fmt, ...)
{
    char buf[0x400];
    va_list ap;
    va_start(ap, fmt);
    formatString(buf, 0x3ff, fmt, ap);
    va_end(ap);
    if (self->cb) CALL_FPTR(self->cb)(buf, self->f20);
    *(u32 *)0 = 0xdeadbeef;
}
