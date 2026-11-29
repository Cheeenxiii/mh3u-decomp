typedef unsigned int u32;
u32 calcLog2(u32 n)
{
    u32 r = 0;
    while (n >= (u32)(1 << r)) r++;
    return r;
}
