#include "types.h"
#include "ptr.h"

extern void func_002647ec(void *, int, int);

/* resetPlayerState */
void func_001ddee4(void *r0, int r1)
{
    *(int *)(LDP(char, r0, 0xa0) + 8) = 0;
    *(int *)(LDP(char, r0, 0xbc) + 0) = 1;
    *(unsigned char *)(LDP(char, r0, 0xbc) + 8) = 1;
    *(int *)(LDP(char, r0, 0xa0) + 0x50) = 0;
    *(int *)(LDP(char, r0, 0xa0) + 0x54) = 0;
    *(int *)(LDP(char, r0, 0xa0) + 0x58) = 0;
    *(int *)(LDP(char, r0, 0xa0) + 0xc) = 0x2c;
    *(float *)(LDP(char, r0, 0xa0) + 0x24) = 0.0f;
    *(float *)(LDP(char, r0, 0xa0) + 0x28) = 0.0f;
    *(int *)(LDP(char, r0, 0xa0) + 0x5c) = r1;
    *(int *)(LDP(char, r0, 0xa0) + 4) = 1;

    func_002647ec(r0, 1, 0);
}
