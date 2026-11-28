/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x30];
    u8 *field_0x30;
} Struct;

extern void convertColorToBytes(void *, void *);

void setPosition_00afc288(void *arg0, Struct *arg1)
{
    u8 *p = arg1->field_0x30 + 0xf0;
    u8 buf[0x10];
    convertColorToBytes(buf, p);
}
