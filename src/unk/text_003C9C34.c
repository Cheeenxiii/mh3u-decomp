typedef signed char s8;
int readByte_003c9c34(s8 **p)
{
    s8 *q = *p;
    int c = *q++;
    *p = q;
    return c;
}
