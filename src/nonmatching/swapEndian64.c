/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned long long u64;
u64 swapEndian64(u64 x)
{
    u64 r;
    r = x >> 56;
    r |= (x >> 40) & 0xff00;
    r |= (x >> 24) & 0xff0000;
    r |= (x >> 8) & 0xff000000;
    r |= (x << 8) & 0xff00000000ULL;
    r |= (x << 24) & 0xff0000000000ULL;
    r |= (x << 40) & 0xff000000000000ULL;
    r |= x << 56;
    return r;
}
