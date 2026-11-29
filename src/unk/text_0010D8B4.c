typedef int s32;
s32 decRefCount(s32 *p)
{
    s32 v;
    do {
        v = __ldrex(p) - 1;
    } while (__strex(v, p) != 0);
    return *p;
}
