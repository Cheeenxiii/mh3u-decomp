/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009fe400(void)
{
    u32 *p;
    u32 flags;
    u32 idx;
    u32 base;
    u32 off;
    u32 *tbl;
    u32 fn;

    p = (u32 *)0;
    flags = p[1];
    idx = p[3];
    if (flags & 0x800000)
    {
        if (flags & 0x200000)
        {
            base = p[4];
            off = p[2];
            if (base & 1)
            {
                tbl = (u32 *)(off + (base >> 1));
                fn = tbl[0];
                fn = ((u32 *)fn)[idx];
                off = p[0xb];
                ((void (*)(u32 *, u32))fn)(tbl, off);
            }
            else
            {
                tbl = (u32 *)(off + (base >> 1));
                fn = tbl[0];
                fn = ((u32 *)fn)[idx];
                ((void (*)(u32 *, u32))fn)(tbl, off);
            }
        }
        else
        {
            base = p[2];
            if (base & 1)
            {
                tbl = (u32 *)(idx + (base >> 1));
                fn = tbl[0];
                fn = ((u32 *)fn)[idx];
                ((void (*)(u32 *, u32))fn)(tbl, idx);
            }
            else
            {
                tbl = (u32 *)(idx + (base >> 1));
                fn = tbl[0];
                fn = ((u32 *)fn)[idx];
                ((void (*)(u32 *, u32))fn)(tbl, idx);
            }
        }
    }
    else
    {
        off = p[0xb];
        base = idx + (off << 3);
        {
            u32 lo = ((u32 *)base)[0];
            u32 hi = ((u32 *)base)[1];
            (void)lo;
            (void)hi;
        }
    }
}
