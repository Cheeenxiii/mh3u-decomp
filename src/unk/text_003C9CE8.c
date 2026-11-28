typedef signed char s8;
int readChar_003c9ce8(s8 **p)
{
    s8 *q = *p;
    int c = *q++;
    *p = q;
    return c;
}
